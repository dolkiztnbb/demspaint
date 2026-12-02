# dump_mun_uifile.ps1 — inventory / extraction of resources from a .mun or .mui file
#
# Windows PowerShell 5.1+. Loads the file with LOAD_LIBRARY_AS_DATAFILE (no DllMain, no
# imports resolved), so a foreign-locale resource file can be opened on any machine.
#
#   # 1. what is inside (small text report, safe to send back)
#   powershell -ExecutionPolicy Bypass -File tools\dump_mun_uifile.ps1 -List
#
#   # 2. extract the ribbon markup (compiled .bml) by name
#   powershell -ExecutionPolicy Bypass -File tools\dump_mun_uifile.ps1 -Type UIFILE -Name MSPAINT_RIBBON
#
#   # 3. extract an integer-id resource, e.g. bitmap 120
#   powershell -ExecutionPolicy Bypass -File tools\dump_mun_uifile.ps1 -Type 2 -Name 120
#
# Default input is C:\Windows\SystemResources\mspaint.exe.mun (Windows 10 1903+).
# Extracted files land in .\mun_dump\ together with SHA256 of the source and of each blob.

param(
    [string]$Path = "$env:SystemRoot\SystemResources\mspaint.exe.mun",
    [string]$OutDir = ".\mun_dump",
    [switch]$List,
    [string]$Type,
    [string]$Name
)

$ErrorActionPreference = "Stop"

$cs = @"
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

public static class MunRes
{
    const uint LOAD_LIBRARY_AS_DATAFILE = 0x00000002;
    const uint LOAD_LIBRARY_AS_IMAGE_RESOURCE = 0x00000020;

    delegate bool EnumResTypeProc(IntPtr hModule, IntPtr lpType, IntPtr lParam);
    delegate bool EnumResNameProc(IntPtr hModule, IntPtr lpType, IntPtr lpName, IntPtr lParam);

    [DllImport("kernel32", SetLastError = true, CharSet = CharSet.Unicode)]
    static extern IntPtr LoadLibraryExW(string lpFileName, IntPtr hFile, uint dwFlags);

    [DllImport("kernel32", SetLastError = true)]
    static extern bool FreeLibrary(IntPtr hModule);

    [DllImport("kernel32", SetLastError = true)]
    static extern bool EnumResourceTypesW(IntPtr hModule, EnumResTypeProc cb, IntPtr lParam);

    [DllImport("kernel32", SetLastError = true)]
    static extern bool EnumResourceNamesW(IntPtr hModule, IntPtr lpType, EnumResNameProc cb, IntPtr lParam);

    [DllImport("kernel32", SetLastError = true, CharSet = CharSet.Unicode)]
    static extern IntPtr FindResourceW(IntPtr hModule, IntPtr lpName, IntPtr lpType);

    [DllImport("kernel32", SetLastError = true)]
    static extern IntPtr LoadResource(IntPtr hModule, IntPtr hResInfo);

    [DllImport("kernel32", SetLastError = true)]
    static extern IntPtr LockResource(IntPtr hResData);

    [DllImport("kernel32", SetLastError = true)]
    static extern uint SizeofResource(IntPtr hModule, IntPtr hResInfo);

    // An integer id is a small IntPtr (MAKEINTRESOURCE); anything bigger is a string pointer.
    static bool IsId(IntPtr p) { return (long)p < 0x10000 && (long)p > 0; }

    static string Text(IntPtr p)
    {
        if (p == IntPtr.Zero) return "?";
        return IsId(p) ? ((long)p).ToString() : Marshal.PtrToStringUni(p);
    }

    // "TYPE-NAME-SIZE" strings; TYPE/NAME are either an integer id or a name.
    public static string[] Inventory(string path)
    {
        IntPtr h = LoadLibraryExW(path, IntPtr.Zero, LOAD_LIBRARY_AS_DATAFILE);
        if (h == IntPtr.Zero) throw new System.ComponentModel.Win32Exception(Marshal.GetLastWin32Error());
        List<string> rows = new List<string>();
        try
        {
            foreach (KeyValuePair<IntPtr, List<IntPtr>> t in TypesAndNames(h))
            {
                foreach (IntPtr n in t.Value)
                {
                    IntPtr info = FindResourceW(h, n, t.Key);
                    uint size = info == IntPtr.Zero ? 0 : SizeofResource(h, info);
                    rows.Add(Text(t.Key) + "|" + Text(n) + "|" + size);
                }
            }
        }
        finally { FreeLibrary(h); }
        return rows.ToArray();
    }

    static List<KeyValuePair<IntPtr, List<IntPtr>>> TypesAndNames(IntPtr h)
    {
        var result = new List<KeyValuePair<IntPtr, List<IntPtr>>>();
        var types = new List<IntPtr>();
        EnumResourceTypesW(h, delegate(IntPtr m, IntPtr type, IntPtr p) { types.Add(type); return true; }, IntPtr.Zero);
        foreach (IntPtr type in types)
        {
            var names = new List<IntPtr>();
            EnumResourceNamesW(h, type, delegate(IntPtr m, IntPtr t, IntPtr n, IntPtr p) { names.Add(n); return true; }, IntPtr.Zero);
            result.Add(new KeyValuePair<IntPtr, List<IntPtr>>(type, names));
        }
        return result;
    }

    static IntPtr Ptr(string s)
    {
        long id;
        if (long.TryParse(s, out id) && id > 0 && id < 0x10000) return (IntPtr)id;
        return Marshal.StringToHGlobalUni(s);
    }

    public static byte[] Extract(string path, string type, string name)
    {
        IntPtr pType = Ptr(type);
        IntPtr pName = Ptr(name);
        IntPtr h = LoadLibraryExW(path, IntPtr.Zero, LOAD_LIBRARY_AS_DATAFILE);
        if (h == IntPtr.Zero) throw new System.ComponentModel.Win32Exception(Marshal.GetLastWin32Error());
        try
        {
            IntPtr info = FindResourceW(h, pName, pType);
            if (info == IntPtr.Zero) throw new System.ComponentModel.Win32Exception(Marshal.GetLastWin32Error());
            uint size = SizeofResource(h, info);
            IntPtr data = LockResource(LoadResource(h, info));
            if (data == IntPtr.Zero || size == 0) throw new InvalidOperationException("resource is empty");
            byte[] buf = new byte[size];
            Marshal.Copy(data, buf, 0, (int)size);
            return buf;
        }
        finally { FreeLibrary(h); }
    }
}
"@

if (-not (Test-Path -LiteralPath $Path)) {
    throw "file not found: $Path`n(Windows 10 1903+ keeps Paint resources in %SystemRoot%\SystemResources\mspaint.exe.mun)"
}

if (-not ("MunRes" -as [type])) { Add-Type -TypeDefinition $cs -Language CSharp }

$src = Get-Item -LiteralPath $Path
$srcHash = (Get-FileHash -LiteralPath $Path -Algorithm SHA256).Hash.ToLower()
"source : $($src.FullName)"
"size   : $($src.Length)"
"sha256 : $srcHash"

if ($List -or (-not $Type)) {
    $rows = @([MunRes]::Inventory($src.FullName))
    "resources: $($rows.Count)"
    ""
    "{0,-12} {1,-22} {2,10}" -f "TYPE", "NAME", "SIZE"
    foreach ($r in $rows) {
        $p = $r.Split("|")
        "{0,-12} {1,-22} {2,10}" -f $p[0], $p[1], $p[2]
    }
    if (-not $Type) { return }
}

if (-not $Name) { throw "-Name is required together with -Type" }

$bytes = [MunRes]::Extract($src.FullName, $Type, $Name)
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$safe = ($Type + "_" + $Name) -replace '[\\/:*?"<>|]', '_'
$out = Join-Path $OutDir ($safe + ".bin")
[IO.File]::WriteAllBytes($out, $bytes)

$sha = [Security.Cryptography.SHA256]::Create()
$hash = ($sha.ComputeHash($bytes) | ForEach-Object { $_.ToString("x2") }) -join ""
""
"extracted: $out"
"size     : $($bytes.Length)"
"sha256   : $hash"
