#!/usr/bin/env python3
"""Generate a VS2022 MFC project scaffold around the recovered mspaint material."""
import os, glob, uuid

ROOT = "recovered/mspaint"
PROJ = f"{ROOT}/VS2022_MspaintReconstructed"
os.makedirs(PROJ, exist_ok=True)

PRJ_GUID = "{7A1C3B2E-9F4D-4A11-9C3E-2B5D6E7F8A90}"

def w(path, text):
    with open(path, "w", encoding="utf-8-sig", newline="\r\n") as f:
        f.write(text)

# ---------------------------------------------------------------- shell sources
w(f"{PROJ}/pch.h", """#pragma once
// Minimal precompiled header for the reconstructed MFC42-era application shell.
#include "framework.h"
""")

w(f"{PROJ}/framework.h", """#pragma once

#define VC_EXTRALEAN
#include <afxwin.h>
#include <afxext.h>
#include <afxcmn.h>
""")

w(f"{PROJ}/TargetVer.h", """#pragma once
#include <SDKDDKVer.h>
""")

w(f"{PROJ}/pch.cpp", """#include "pch.h"
""")

w(f"{PROJ}/PaintApp.h", """#pragma once
#include "framework.h"

// Names taken from the original mspaint.exe symbols (CPBApp = "Paint Brush App").
// The real class layout was stripped from the shipped PDB, so this is a fresh,
// minimal shell that keeps the original naming.
class CPBApp : public CWinApp
{
public:
    CPBApp();
    BOOL InitInstance() override;
    DECLARE_MESSAGE_MAP()
};

class CPaintFrame : public CFrameWnd
{
public:
    CPaintFrame();
    DECLARE_MESSAGE_MAP()
};
""")

w(f"{PROJ}/PaintApp.cpp", """#include "pch.h"
#include "PaintApp.h"

BEGIN_MESSAGE_MAP(CPBApp, CWinApp)
END_MESSAGE_MAP()

CPBApp theApp;

CPBApp::CPBApp() {}

BOOL CPBApp::InitInstance()
{
    CWinApp::InitInstance();

    auto* pFrame = new CPaintFrame();
    if (!pFrame->Create(nullptr, _T("mspaint (reconstructed shell)")))
        return FALSE;

    m_pMainWnd = pFrame;
    pFrame->ShowWindow(SW_SHOW);
    pFrame->UpdateWindow();
    return TRUE;
}

BEGIN_MESSAGE_MAP(CPaintFrame, CFrameWnd)
END_MESSAGE_MAP()

CPaintFrame::CPaintFrame() {}
""")

# ---------------------------------------------------------------- project files
src_files = sorted(os.path.basename(p) for p in glob.glob(f"{ROOT}/src/*.c"))
hdr_files = sorted(os.path.basename(p) for p in glob.glob(f"{ROOT}/include/*.h"))
type_files = sorted(os.path.basename(p) for p in glob.glob(f"{ROOT}/types/*.h"))

none_items = []
seen = set()

def add(rel, filt):
    key = rel.lower()          # Windows is case-insensitive
    if key in seen:
        return
    seen.add(key)
    none_items.append((rel, filt))

for f in src_files:
    add(f"..\\src\\{f}", "RecoveredPseudocode")
for f in hdr_files:
    add(f"..\\include\\{f}", "RecoveredDeclarations")
for f in type_files:
    add(f"..\\types\\{f}", "RecoveredTypes")
for extra in ("functions.csv", "modules.csv", "symbols.csv"):
    if os.path.exists(f"{ROOT}/{extra}"):
        add(f"..\\{extra}", "RecoveredData")

none_xml = "\n".join(
    f'    <None Include="{p}">\n      <Filter>{flt}</Filter>\n    </None>'
    for p, flt in none_items)

vcxproj = f"""<?xml version="1.0" encoding="utf-8"?>
<Project DefaultTargets="Build" xmlns="http://schemas.microsoft.com/developer/msbuild/2003">
  <ItemGroup Label="ProjectConfigurations">
    <ProjectConfiguration Include="Debug|x64">
      <Configuration>Debug</Configuration>
      <Platform>x64</Platform>
    </ProjectConfiguration>
    <ProjectConfiguration Include="Release|x64">
      <Configuration>Release</Configuration>
      <Platform>x64</Platform>
    </ProjectConfiguration>
  </ItemGroup>
  <PropertyGroup Label="Globals">
    <VCProjectVersion>17.0</VCProjectVersion>
    <ProjectGuid>{PRJ_GUID}</ProjectGuid>
    <Keyword>MFCProj</Keyword>
    <RootNamespace>MspaintReconstructed</RootNamespace>
    <WindowsTargetPlatformVersion>10.0</WindowsTargetPlatformVersion>
  </PropertyGroup>
  <Import Project="$(VCTargetsPath)\\Microsoft.Cpp.Default.props" />
  <PropertyGroup Label="Configuration">
    <ConfigurationType>Application</ConfigurationType>
    <PlatformToolset>v143</PlatformToolset>
    <CharacterSet>Unicode</CharacterSet>
    <UseOfMfc>Dynamic</UseOfMfc>
  </PropertyGroup>
  <PropertyGroup Condition="'$(Configuration)'=='Debug'" Label="Configuration">
    <UseDebugLibraries>true</UseDebugLibraries>
  </PropertyGroup>
  <PropertyGroup Condition="'$(Configuration)'=='Release'" Label="Configuration">
    <UseDebugLibraries>false</UseDebugLibraries>
    <WholeProgramOptimization>true</WholeProgramOptimization>
  </PropertyGroup>
  <Import Project="$(VCTargetsPath)\\Microsoft.Cpp.props" />
  <ItemDefinitionGroup>
    <ClCompile>
      <PrecompiledHeader>Use</PrecompiledHeader>
      <PrecompiledHeaderFile>pch.h</PrecompiledHeaderFile>
      <LanguageStandard>stdcpp17</LanguageStandard>
      <WarningLevel>Level3</WarningLevel>
      <SDLCheck>true</SDLCheck>
      <MultiProcessorCompilation>true</MultiProcessorCompilation>
    </ClCompile>
    <Link>
      <SubSystem>Windows</SubSystem>
    </Link>
  </ItemDefinitionGroup>
  <ItemGroup>
    <ClCompile Include="pch.cpp">
      <PrecompiledHeader>Create</PrecompiledHeader>
    </ClCompile>
    <ClCompile Include="PaintApp.cpp" />
  </ItemGroup>
  <ItemGroup>
    <ClInclude Include="framework.h" />
    <ClInclude Include="pch.h" />
    <ClInclude Include="TargetVer.h" />
    <ClInclude Include="PaintApp.h" />
  </ItemGroup>
  <ItemGroup>
{none_xml}
  </ItemGroup>
  <Import Project="$(VCTargetsPath)\\Microsoft.Cpp.targets" />
</Project>
"""

w(f"{PROJ}/MspaintReconstructed.vcxproj", vcxproj)

filters_set = ["RecoveredPseudocode", "RecoveredDeclarations", "RecoveredTypes", "RecoveredData"]
filters_xml = "\n".join(
    f'    <Filter Include="{f}">\n      <UniqueIdentifier>{{{uuid.uuid5(uuid.NAMESPACE_DNS, f)}}}</UniqueIdentifier>\n    </Filter>'
    for f in filters_set)

w(f"{PROJ}/MspaintReconstructed.vcxproj.filters", f"""<?xml version="1.0" encoding="utf-8"?>
<Project ToolsVersion="4.0" xmlns="http://schemas.microsoft.com/developer/msbuild/2003">
  <ItemGroup>
{filters_xml}
  </ItemGroup>
</Project>
""")

sln = f"""
Microsoft Visual Studio Solution File, Format Version 12.00
# Visual Studio Version 17
VisualStudioVersion = 17.0.31903.59
MinimumVisualStudioVersion = 10.0.40219.1
Project("{PRJ_GUID}") = "MspaintReconstructed", "MspaintReconstructed.vcxproj", "{PRJ_GUID}"
EndProject
Global
	GlobalSection(SolutionConfigurationPlatforms) = preSolution
		Debug|x64 = Debug|x64
		Release|x64 = Release|x64
	EndGlobalSection
	GlobalSection(ProjectConfigurationPlatforms) = postSolution
		{PRJ_GUID}.Debug|x64.ActiveCfg = Debug|x64
		{PRJ_GUID}.Debug|x64.Build.0 = Debug|x64
		{PRJ_GUID}.Release|x64.ActiveCfg = Release|x64
		{PRJ_GUID}.Release|x64.Build.0 = Release|x64
	EndGlobalSection
	GlobalSection(SolutionProperties) = preSolution
		HideSolutionNode = FALSE
	EndGlobalSection
EndGlobal
"""
w(f"{PROJ}/MspaintReconstructed.sln", sln.lstrip("\n"))

w(f"{PROJ}/README.md", f"""# MspaintReconstructed (VS2022, MFC)

Каркас проекта, в котором собран весь реконструированный материал по `mspaint.exe`.

* **Собирается**: `PaintApp.cpp` / `pch.cpp` — минимальный MFC-шелл (`CPBApp`, `CPaintFrame`),
  имена взяты из символов оригинального бинарника.
* **Не собирается (только для чтения/навигации)**: элементы в фильтрах
  `RecoveredPseudocode` ({len(src_files)} файлов), `RecoveredDeclarations` ({len(hdr_files)}),
  `RecoveredTypes` ({len(type_files)}), `RecoveredData`.

Псевдокод из `..\\src` — это результат декомпиляции машинного кода Ghidra, а не исходники
Microsoft. Он служит спецификацией/справочником для ручного переноса логики.

Требуется: Visual Studio 2022 (toolset v143) + компонент «C++ MFC for latest v143 build tools».
Проект использует современный MFC 14.x (`mfc140u.dll`), а исходный бинарник собран
под MFC 4.2 (`mfc42u.dll`) — см. ../REPORT.md.
""")

print(f"generated {PROJ}: {len(src_files)} pseudocode, {len(hdr_files)} declarations, {len(type_files)} type files")
