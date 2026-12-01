# Таблица импорта mspaint.exe (и сборка имён для MFC42u)

* `symbols/mspaint_x64.exe` — 39 DLL, 1086 импортов, delay-load: gdiplus.dll
* `symbols/mfc42u_x64.dll` — 6633 экспортов, из них 6362 сопоставлены с символами PDB (остальные — stub-функции без имени)

| DLL | импортов | по имени | по ординалу | расшифровано |
|---|---|---|---|---|
| `MFC42u.dll` | 587 | 0 | 587 | 562 |
| `gdiplus.dll` | 107 | 107 | 0 | 107 |
| `USER32.dll` | 99 | 99 | 0 | 99 |
| `KERNEL32.dll` | 98 | 98 | 0 | 98 |
| `msvcrt.dll` | 83 | 83 | 0 | 83 |
| `GDI32.dll` | 72 | 72 | 0 | 72 |
| `ADVAPI32.dll` | 24 | 24 | 0 | 24 |
| `SHELL32.dll` | 17 | 14 | 3 | 14 |
| `api-ms-win-core-com-l1-1-0.dll` | 16 | 16 | 0 | 16 |
| `OLEAUT32.dll` | 11 | 0 | 11 | 0 |
| `COMCTL32.dll` | 6 | 4 | 2 | 4 |
| `api-ms-win-core-synch-l1-1-0.dll` | 5 | 5 | 0 | 5 |
| `ole32.dll` | 5 | 5 | 0 | 5 |
| `PROPSYS.dll` | 5 | 5 | 0 | 5 |
| `SHLWAPI.dll` | 5 | 4 | 1 | 4 |
| `DismApi.DLL` | 5 | 5 | 0 | 5 |
| `api-ms-win-core-winrt-string-l1-1-0.dll` | 4 | 4 | 0 | 4 |
| `api-ms-win-core-libraryloader-l1-2-0.dll` | 4 | 4 | 0 | 4 |
| `api-ms-win-core-registry-l1-1-0.dll` | 4 | 4 | 0 | 4 |
| `RPCRT4.dll` | 3 | 3 | 0 | 3 |
| `api-ms-win-core-synch-l1-2-0.dll` | 3 | 3 | 0 | 3 |
| `api-ms-win-core-processthreads-l1-1-0.dll` | 3 | 3 | 0 | 3 |
| `api-ms-win-core-rtlsupport-l1-1-0.dll` | 3 | 3 | 0 | 3 |
| `api-ms-win-core-featurestaging-l1-1-0.dll` | 3 | 3 | 0 | 3 |
| `api-ms-win-core-string-l1-1-0.dll` | 2 | 2 | 0 | 2 |
| `api-ms-win-core-errorhandling-l1-1-0.dll` | 2 | 2 | 0 | 2 |
| `api-ms-win-core-sysinfo-l1-1-0.dll` | 2 | 2 | 0 | 2 |
| `api-ms-win-core-file-l1-1-0.dll` | 2 | 2 | 0 | 2 |
| `COMDLG32.dll` | 2 | 2 | 0 | 2 |
| `api-ms-win-core-com-l1-1-1.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-winrt-l1-1-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-winrt-error-l1-1-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-winrt-error-l1-1-1.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-debug-l1-1-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-profile-l1-1-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-localization-l2-1-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-localization-l1-2-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-core-timezone-l1-1-0.dll` | 1 | 1 | 0 | 1 |
| `api-ms-win-eventing-provider-l1-1-0.dll` | 1 | 1 | 0 | 1 |
| `WINMM.dll` | 1 | 1 | 0 | 1 |

## MFC42u.dll

* `#1966` → `?ClientToScreen@CWnd@@QEBAXPEAUtagRECT@@@Z`
* `#2455` → `?DestroyWindow@CControlBar@@UEAAHXZ`
* `#2457` → `?DestroyWindow@CWnd@@UEAAHXZ`
* `#3030` → `?GetClipboardData@COleServerItem@@QEAAXPEAVCOleDataSource@@HPEAUtagPOINT@@PEAUtagSIZE@@@Z`
* `#3177` → `?GetDlgItem@CWnd@@QEBAPEAV1@H@Z`
* `#3681` → `?GetProfileIntW@CWinApp@@QEAAIPEBG0H@Z`
* `#3682` → `?GetProfileStringW@CWinApp@@QEAA?AVCString@@PEBG00@Z`
* `#3936` → `?GetScrollInfo@CWnd@@QEAAHHPEAUtagSCROLLINFO@@I@Z`
* `#4297` → `?IntersectClipRect@CDC@@QEAAHPEBUtagRECT@@@Z`
* `#4442` → `?LineTo@CDC@@QEAAHHH@Z`
* `#4473` → `?LoadStringW@CString@@QEAAHI@Z`
* `#4623` → `?MoveWindow@CWnd@@QEAAXHHHHH@Z`
* `#6015` → `?RestoreDC@CDC@@UEAAHH@Z`
* `#6076` → `?SaveDC@CDC@@UEAAHXZ`
* `#6102` → `?ScreenToClient@CWnd@@QEBAXPEAUtagRECT@@@Z`
* `#6130` → `?SelectObject@CDC@@UEAAPEAVCFont@@PEAV2@@Z`
* `#6131` → `?SelectObject@CDC@@UEAAPEAVCFont@@PEAV2@@Z`
* `#6238` → `?SetBkColor@CDC@@UEAAKK@Z`
* `#6351` → `?SetFocus@CWnd@@QEAAPEAV1@XZ`
* `#6520` → `?SetScrollInfo@CWnd@@QEAAHHPEAUtagSCROLLINFO@@H@Z`
* `#6559` → `?SetStretchBltMode@CDC@@QEAAHH@Z`
* `#6577` → `?SetTextColor@CDC@@UEAAKK@Z`
* `#6612` → `?SetWindowPos@CWnd@@QEAAHPEBV1@HHHHI@Z`
* `#6614` → `?SetWindowTextW@CWnd@@QEAAXPEBG@Z`
* `#6632` → `?ShowWindow@CWnd@@QEAAHH@Z`
* `#6842` → `?WriteProfileStringW@CWinApp@@QEAAHPEBG00@Z`
* `#286` → `AFX_EXCEPTION_LINK`
* `#287` → `AFX_MAINTAIN_STATE2`
* `#1301` → `Abort`
* `#1296` → `Abort`
* `#1316` → `ActivateFrame`
* `#1337` → `AddDocTemplate`
* `#1353` → `AddHead`
* `#1361` → `AddItem`
* `#1379` → `AddTail`
* `#1388` → `AddToRecentFileList`
* `#1387` → `AddTool`
* `#1425` → `AfxDlgProc`
* `#1428` → `AfxDynamicDownCast`
* `#1441` → `AfxFindResourceHandle`
* `#1442` → `AfxFormatString1`
* `#1447` → `AfxFullPath`
* `#1463` → `AfxGetModuleState`
* `#1471` → `AfxGetThread`
* `#1472` → `AfxGetThreadState`
* `#1483` → `AfxIsValidString`
* `#1498` → `AfxMessageBox`
* `#1499` → `AfxMessageBox`
* `#1505` → `AfxOleInit`
* `#1536` → `AfxRegisterClass`
* `#1537` → `AfxRegisterWndClass`
* `#1559` → `AfxThrowFileException`
* `#6880` → `AfxThrowInvalidArgException`
* `#1561` → `AfxThrowLastCleanup`
* `#1562` → `AfxThrowMemoryException`
* `#1566` → `AfxThrowOleException`
* `#1574` → `AfxTryCleanup`
* `#1575` → `AfxUnhookWindowCreate`
* `#1584` → `AfxWinMain`
* `#1650` → `Attach`
* `#1646` → `Attach`
* `#1647` → `Attach`
* `#1665` → `AttachOnSetup`
* `#1674` → `BeginModalState`
* `#1677` → `BeginWaitCursor`
* `#292` → `CArchive`
* `#303` → `CBrush`
* `#307` → `CByteArray`
* `#310` → `CClientDC`
* `#311` → `CCmdTarget`
* `#312` → `CCmdUI`
* `#314` → `CColorDialog`
* `#321` → `CControlBar`
* `#336` → `CDC`
* `#337` → `CDialog`
* `#367` → `CException`
* `#371` → `CFile`
* `#387` → `CFrameWnd`
* `#408` → `CImageList`
* `#626` → `CODBCFieldInfo`
* `#443` → `CObArray`
* `#445` → `CObList`
* `#465` → `COleDataSource`
* `#504` → `COleServerDoc`
* `#505` → `COleServerItem`
* `#506` → `COleStreamFile`
* `#507` → `COleTemplateServer`
* `#524` → `CPageSetupDialog`
* `#525` → `CPaintDC`
* `#528` → `CPen`
* `#540` → `CPreviewView`
* `#542` → `CPrintDialog`
* `#544` → `CPrintPreviewState`
* `#598` → `CSingleDocTemplate`
* `#613` → `CStatusBar`
* `#620` → `CString`
* `#624` → `CString`
* `#650` → `CToolTipCtrl`
* `#657` → `CView`
* `#659` → `CWinApp`
* `#660` → `CWindowDC`
* `#665` → `CWnd`
* `#1716` → `CalcDynamicLayout`
* `#1719` → `CalcFixedLayout`
* `#1723` → `CalcFixedLayout`
* `#1726` → `CalcInsideRect`
* `#1730` → `CalcScaleRatio`
* `#1736` → `CalcWindowRect`
* `#1734` → `CalcWindowRect`
* `#1735` → `CalcWindowRect`
* `#1753` → `CanCloseFrame`
* `#4371` → `CheckAutoCenter`
* `#4815` → `CheckAutoCenter`
* `#1778` → `CheckAutoCenter`
* `#1777` → `CheckAutoCenter`
* `#4364` → `CheckAutoCenter`
* `#5288` → `CheckAutoCenter`
* `#4320` → `CheckAutoCenter`
* `#1781` → `CheckDlgButton`
* `#1787` → `CheckRadioButton`
* `#1977` → `Close`
* `#1972` → `Close`
* `#1992` → `Close`
* `#2015` → `CommitItems`
* `#2036` → `ConnectTemplate`
* `#2060` → `ContinueModal`
* `#2084` → `CopyToClipboard`
* `#2133` → `Create`
* `#2132` → `Create`
* `#2129` → `Create`
* `#2138` → `Create`
* `#2105` → `Create`
* `#2087` → `Create`
* `#2140` → `Create`
* `#2122` → `Create`
* `#2100` → `Create`
* `#2195` → `CreateInPlaceFrame`
* `#2258` → `CreatePointFont`
* `#2261` → `CreatePrinterDC`
* `#2272` → `CreateStream`
* `#2311` → `DDV_MaxChars`
* `#2315` → `DDV_MinMaxDouble`
* `#2319` → `DDV_MinMaxLong`
* `#2318` → `DDV_MinMaxLong`
* `#2379` → `DDX_Text`
* `#2381` → `DDX_Text`
* `#2384` → `DDX_Text`
* `#2376` → `DDX_Text`
* `#2561` → `DPtoHIMETRIC`
* `#2399` → `DefWindowProcW`
* `#2393` → `Default`
* `#2394` → `DeflateRect`
* `#2401` → `DelayRenderData`
* `#2402` → `DelayRenderFileData`
* `#2404` → `DelayShow`
* `#2405` → `DelayUpdateFrameMenu`
* `#2408` → `Delete`
* `#2412` → `Delete`
* `#2417` → `DeleteContents`
* `#2420` → `DeleteDC`
* `#2427` → `DeleteObject`
* `#2448` → `DestroyInPlaceFrame`
* `#2449` → `DestroyMenu`
* `#2461` → `Detach`
* `#2463` → `Detach`
* `#2513` → `DoFileSave`
* `#2515` → `DoMessageBox`
* `#2516` → `DoModal`
* `#2517` → `DoModal`
* `#2530` → `DoModal`
* `#2535` → `DoPaint`
* `#2540` → `DoPreparePrinting`
* `#2542` → `DoPrintDialog`
* `#2543` → `DoPrintPreview`
* `#2559` → `DoWaitCursor`
* `#2565` → `DragAcceptFiles`
* `#2629` → `Empty`
* `#2644` → `EnableDocking`
* `#2661` → `EnableWindow`
* `#2670` → `EndModalLoop`
* `#2671` → `EndModalState`
* `#2676` → `EndWaitCursor`
* `#2750` → `ExitHelpMode`
* `#2752` → `ExitInstance`
* `#2754` → `ExternalAddRef`
* `#2756` → `ExternalQueryInterface`
* `#2757` → `ExternalRelease`
* `#2779` → `Find`
* `#2781` → `Find`
* `#2793` → `FindIndex`
* `#2801` → `FindOneOf`
* `#2802` → `FindPageRect`
* `#2846` → `Format`
* `#2857` → `FormatMessageW`
* `#6887` → `FreeData`
* `#2898` → `FromHandle`
* `#2900` → `FromHandle`
* `#2906` → `FromHandle`
* `#2903` → `FromHandle`
* `#2919` → `GetActiveDocument`
* `#2925` → `GetActiveView`
* `#2939` → `GetAppRegistryKey`
* `#2975` → `GetBuffer`
* `#2979` → `GetBufferSetLength`
* `#3003` → `GetCheckedRadioButton`
* `#3046` → `GetCommandMap`
* `#3059` → `GetContainer`
* `#3099` → `GetCurrentMessage`
* `#3141` → `GetDefaultAccelerator`
* `#3142` → `GetDefaultAccelerator`
* `#3147` → `GetDefaultMenu`
* `#3166` → `GetDispatchMap`
* `#3180` → `GetDlgItemInt`
* `#2920` → `GetEditCtrl`
* `#3222` → `GetErrorMessage`
* `#3270` → `GetFileTypeString`
* `#3280` → `GetFirstDocTemplatePosition`
* `#3282` → `GetFirstViewPosition`
* `#3353` → `GetInPlaceActiveItem`
* `#3365` → `GetInterfaceHook`
* `#3387` → `GetInterfaceMap`
* `#3408` → `GetItemRect`
* `#3432` → `GetLayout`
* `#3440` → `GetLength`
* `#3468` → `GetMainWnd`
* `#3481` → `GetMessageBar`
* `#3516` → `GetMessageMap`
* `#3536` → `GetMessageString`
* `#3540` → `GetMetafileData`
* `#3556` → `GetMoniker`
* `#3593` → `GetNextDocTemplate`
* `#3595` → `GetNextItem`
* `#3601` → `GetNextView`
* `#3638` → `GetPaneInfo`
* `#3639` → `GetPaneStyle`
* `#3647` → `GetParentFrame`
* `#3672` → `GetPrimarySelectedItem`
* `#3675` → `GetPrinterDeviceDefaults`
* `#3889` → `GetRuntimeClass`
* `#3894` → `GetRuntimeClass`
* `#3743` → `GetRuntimeClass`
* `#3744` → `GetRuntimeClass`
* `#3820` → `GetRuntimeClass`
* `#3740` → `GetRuntimeClass`
* `#3780` → `GetRuntimeClass`
* `#3742` → `GetRuntimeClass`
* `#3867` → `GetRuntimeClass`
* `#3879` → `GetRuntimeClass`
* `#3861` → `GetRuntimeClass`
* `#3862` → `GetRuntimeClass`
* `#3783` → `GetRuntimeClass`
* `#3916` → `GetRuntimeClass`
* `#3932` → `GetScrollBarCtrl`
* `#6888` → `GetSize`
* `#3994` → `GetStartPosition`
* `#4014` → `GetStyle`
* `#4017` → `GetSuperWndProcAddr`
* `#4082` → `GetTypeLib`
* `#4124` → `GetWindowPlacement`
* `#4127` → `GetWindowTextLengthW`
* `#4187` → `InflateRect`
* `#4191` → `InitApplication`
* `#4234` → `InsertAfter`
* `#4238` → `InsertAt`
* `#4294` → `InternalQueryInterface`
* `#4295` → `InternalRelease`
* `#4344` → `IsDlgButtonChecked`
* `#4368` → `IsIdleMessage`
* `#4375` → `IsKindOf`
* `#4422` → `IsVisible`
* `#4436` → `Left`
* `#4461` → `LoadFrame`
* `#4472` → `LoadStdProfileSettings`
* `#4521` → `MakeLower`
* `#4548` → `MessageBoxW`
* `#4602` → `Mid`
* `#4609` → `ModifyStyle`
* `#4612` → `ModifyStyleEx`
* `#4621` → `MoveTo`
* `#4633` → `NegotiateBorderSpace`
* `#1931` → `?`
* `#4589` → `?`
* `#1859` → `?`
* `#1945` → `?`
* `#4554` → `?`
* `#6817` → `?`
* `#1869` → `?`
* `#1838` → `?`
* `#4557` → `?`
* `#1950` → `?`
* `#4599` → `?`
* `#4565` → `?`
* `#4580` → `?`
* `#1903` → `?`
* `#1893` → `?`
* `#4578` → `?`
* `#4288` → `?`
* `#4598` → `?`
* `#4273` → `?`
* `#1904` → `?`
* `#1946` → `?`
* `#4597` → `?`
* `#1898` → `?`
* `#1894` → `?`
* `#6818` → `?`
* `#4650` → `NotifyAllItems`
* `#4663` → `OffsetClipRgn`
* `#4690` → `OnActivateView`
* `#4694` → `OnAmbientProperty`
* `#4703` → `OnBarCheck`
* `#4706` → `OnBarStyleChange`
* `#4721` → `OnCancel`
* `#4732` → `OnChangedViewList`
* `#4741` → `OnChildNotify`
* `#4749` → `OnChildNotify`
* `#4752` → `OnChildNotify`
* `#4762` → `OnClose`
* `#4759` → `OnClose`
* `#4769` → `OnCloseDocument`
* `#4770` → `OnCmdMsg`
* `#4771` → `OnCmdMsg`
* `#4774` → `OnCmdMsg`
* `#4780` → `OnCmdMsg`
* `#4777` → `OnCmdMsg`
* `#4789` → `OnCommand`
* `#4784` → `OnCommand`
* `#4797` → `OnContextHelp`
* `#4806` → `OnCreate`
* `#4813` → `OnCreate`
* `#4817` → `OnCreateClient`
* `#4836` → `OnDDECommand`
* `#4841` → `OnDeactivate`
* `#4844` → `OnDeactivateUI`
* `#4860` → `OnDestroy`
* `#4849` → `OnDestroy`
* `#4859` → `OnDestroy`
* `#4862` → `OnDevModeChange`
* `#4867` → `OnDisplayPageNumber`
* `#4875` → `OnDoVerb`
* `#4870` → `OnDocWindowActivate`
* `#4886` → `OnDragScroll`
* `#4891` → `OnDraw`
* `#4893` → `OnDrawEx`
* `#4901` → `OnDropEx`
* `#4946` → `OnEndPrintPreview`
* `#4947` → `OnEndSession`
* `#4952` → `OnEraseBkgnd`
* `#4970` → `OnFileNew`
* `#4974` → `OnFilePrint`
* `#4976` → `OnFilePrintSetup`
* `#4977` → `OnFileSave`
* `#4979` → `OnFileSaveCopyAs`
* `#4981` → `OnFileSendMail`
* `#4982` → `OnFileUpdate`
* `#4988` → `OnFinalRelease`
* `#4984` → `OnFinalRelease`
* `#4983` → `OnFinalRelease`
* `#4987` → `OnFinalRelease`
* `#4989` → `OnFindEmbeddedItem`
* `#5001` → `OnFrameWindowActivate`
* `#5008` → `OnGetClipboardData`
* `#5016` → `OnGetExtent`
* `#5021` → `OnGetLinkedItem`
* `#5037` → `OnHelp`
* `#5047` → `OnHelpIndex`
* `#5052` → `OnHelpUsing`
* `#5055` → `OnHide`
* `#5064` → `OnIdle`
* `#5065` → `OnIdle`
* `#5068` → `OnIdleUpdateCmdUI`
* `#5077` → `OnInitDialog`
* `#5084` → `OnInitFromData`
* `#5093` → `OnInitMenuPopup`
* `#5090` → `OnInitialUpdate`
* `#5175` → `OnNcActivate`
* `#4720` → `OnNcLButtonDblClk`
* `#5215` → `OnNewDocument`
* `#5216` → `OnNewEmbedding`
* `#5229` → `OnNotify`
* `#5232` → `OnNumPageChange`
* `#5245` → `OnOK`
* `#5244` → `OnOK`
* `#5249` → `OnOpen`
* `#5252` → `OnOpenDocument`
* `#5253` → `OnOpenEmbedding`
* `#5269` → `OnPaletteChanged`
* `#5282` → `OnPrepareDC`
* `#5285` → `OnPrepareDC`
* `#5297` → `OnPrint`
* `#5306` → `OnQueryEndSession`
* `#5309` → `OnQueryNewPalette`
* `#5312` → `OnQueryUpdateItems`
* `#5331` → `OnRenderData`
* `#3164` → `OnRequestEdit`
* `#4077` → `OnRequestEdit`
* `#4083` → `OnRequestEdit`
* `#3362` → `OnRequestEdit`
* `#3243` → `OnRequestEdit`
* `#3049` → `OnRequestEdit`
* `#3933` → `OnRequestEdit`
* `#4365` → `OnRequestEdit`
* `#6440` → `OnRequestEdit`
* `#4345` → `OnRequestEdit`
* `#4405` → `OnRequestEdit`
* `#4879` → `OnRequestEdit`
* `#4884` → `OnRequestEdit`
* `#4899` → `OnRequestEdit`
* `#3191` → `OnRequestEdit`
* `#5317` → `OnRequestEdit`
* `#5367` → `OnRequestEdit`
* `#5370` → `OnRequestEdit`
* `#5341` → `OnRequestEdit`
* `#5336` → `OnRequestEdit`
* `#5386` → `OnRequestEdit`
* `#5397` → `OnRequestEdit`
* `#5354` → `OnResizeBorder`
* `#5362` → `OnSaveDocument`
* `#5363` → `OnSaveEmbedding`
* `#5364` → `OnSaveEmbedding`
* `#5366` → `OnScroll`
* `#5369` → `OnScrollBy`
* `#4705` → `OnSend`
* `#2595` → `OnSend`
* `#4544` → `OnSend`
* `#5699` → `OnSend`
* `#2596` → `OnSend`
* `#5663` → `OnSend`
* `#5406` → `OnSend`
* `#5687` → `OnSend`
* `#4881` → `OnSend`
* `#4682` → `OnSend`
* `#4712` → `OnSend`
* `#4945` → `OnSend`
* `#5400` → `OnSetExtent`
* `#5402` → `OnSetFocus`
* `#5408` → `OnSetHostNames`
* `#5410` → `OnSetItemRects`
* `#5420` → `OnSetPreviewMode`
* `#5431` → `OnShowControlBars`
* `#5432` → `OnShowDocument`
* `#5436` → `OnShowViews`
* `#5441` → `OnSize`
* `#5467` → `OnSysColorChange`
* `#5468` → `OnSysCommand`
* `#5484` → `OnToolHitTest`
* `#5496` → `OnUpdate`
* `#5495` → `OnUpdate`
* `#5506` → `OnUpdateCmdUI`
* `#5519` → `OnUpdateFileSendMail`
* `#5521` → `OnUpdateFrameMenu`
* `#5524` → `OnUpdateFrameTitle`
* `#5529` → `OnUpdateItems`
* `#5582` → `OnWinIniChange`
* `#5586` → `OnWndMsg`
* `#5602` → `Open`
* `#5622` → `OpenStream`
* `#5649` → `PositionPage`
* `#5654` → `PostModal`
* `#5656` → `PostNcDestroy`
* `#5659` → `PostNcDestroy`
* `#5662` → `PostNcDestroy`
* `#5666` → `PreCloseFrame`
* `#5670` → `PreCreateWindow`
* `#5680` → `PreCreateWindow`
* `#5683` → `PreCreateWindow`
* `#5674` → `PreCreateWindow`
* `#5682` → `PreCreateWindow`
* `#5690` → `PreModal`
* `#5700` → `PreTranslateInput`
* `#5701` → `PreTranslateMessage`
* `#5702` → `PreTranslateMessage`
* `#5712` → `PreTranslateMessage`
* `#5704` → `PreTranslateMessage`
* `#5711` → `PreTranslateMessage`
* `#5722` → `ProcessMessageFilter`
* `#5724` → `ProcessWndProcException`
* `#5730` → `PumpMessage`
* `#5807` → `Read`
* `#5838` → `RecalcDelayShow`
* `#5839` → `RecalcLayout`
* `#5870` → `RegisterAll`
* `#5871` → `RegisterIfServerAttached`
* `#5887` → `ReleaseBuffer`
* `#5894` → `ReleaseFile`
* `#5905` → `Remove`
* `#5933` → `RemoveAt`
* `#5949` → `RemoveHead`
* `#5956` → `RemoveItem`
* `#5986` → `ReportError`
* `#5989` → `ReportSaveLoadException`
* `#6018` → `RestoreWaitCursor`
* `#6021` → `ReverseFind`
* `#6050` → `Right`
* `#6053` → `Run`
* `#6055` → `RunAutomated`
* `#6056` → `RunEmbedded`
* `#6071` → `SaveAllModified`
* `#6078` → `SaveEmbedding`
* `#4964` → `SaveObject`
* `#6123` → `SelectClipRgn`
* `#6127` → `SelectGdiObject`
* `#6135` → `SelectPalette`
* `#6136` → `SelectPrinter`
* `#6138` → `SelectStockObject`
* `#6162` → `Serialize`
* `#6216` → `SetAt`
* `#6222` → `SetAtGrow`
* `#6243` → `SetBkMode`
* `#6379` → `SetIndicators`
* `#6398` → `SetLength`
* `#6437` → `SetOccDialogInfo`
* `#6455` → `SetPaneInfo`
* `#6457` → `SetPaneText`
* `#6465` → `SetPathName`
* `#6474` → `SetPrintView`
* `#6511` → `SetROP2`
* `#6510` → `SetRegistryKey`
* `#6538` → `SetServerInfo`
* `#6540` → `SetSize`
* `#6542` → `SetSize`
* `#6556` → `SetStatusText`
* `#6575` → `SetTextAlign`
* `#6586` → `SetTitle`
* `#6609` → `SetWindowOrg`
* `#6610` → `SetWindowPlacement`
* `#6661` → `SubclassWindow`
* `#6691` → `TrackPopupMenu`
* `#6762` → `UpdateAllViews`
* `#6767` → `UpdateData`
* `#6769` → `UpdateFrameCounts`
* `#6777` → `UpdateModifiedFlag`
* `#6814` → `WinHelpW`
* `#6813` → `WinHelpW`
* `#6806` → `WindowProc`
* `#6812` → `WindowProc`
* `#6828` → `Write`
* `#6823` → `Write`
* `#6841` → `WriteProfileInt`
* `#3748` → `_GetBaseClass`
* `#3753` → `_GetBaseClass`
* `#3830` → `_GetBaseClass`
* `#3790` → `_GetBaseClass`
* `#3761` → `_GetBaseClass`
* `#3920` → `_GetBaseClass`
* `#3052` → `_GetBaseConnectionMap`
* `#3231` → `_GetBaseEventSinkMap`
* `#3366` → `_GetBaseInterfaceMap`
* `#3535` → `_GetBaseMessageMap`
* `#3484` → `_GetBaseMessageMap`
* `#1264` → `operator+`
* `#1259` → `operator+`
* `#1284` → `operator+=`
* `#1287` → `operator+=`
* `#1286` → `operator+=`
* `#1126` → `operator=`
* `#1122` → `operator=`
* `#6886` → `operator_new`
* `#815` → `~CArchive`
* `#822` → `~CButton`
* `#823` → `~CByteArray`
* `#826` → `~CClientDC`
* `#827` → `~CCmdTarget`
* `#837` → `~CControlBar`
* `#851` → `~CDC`
* `#852` → `~CDialog`
* `#877` → `~CFile`
* `#890` → `~CFrameWnd`
* `#904` → `~CImageList`
* `#938` → `~CObArray`
* `#940` → `~CObList`
* `#971` → `~COleObjectFactory`
* `#977` → `~COleServerDoc`
* `#978` → `~COleServerItem`
* `#979` → `~COleStreamFile`
* `#984` → `~CPaintDC`
* `#992` → `~CPreviewView`
* `#994` → `~CPrintInfo`
* `#996` → `~CProgressCtrl`
* `#1029` → `~CSliderCtrl`
* `#1035` → `~CStatic`
* `#1036` → `~CStatusBar`
* `#1040` → `~CString`
* `#1055` → `~CToolTipCtrl`
* `#1061` → `~CView`
* `#1063` → `~CWinApp`
* `#1064` → `~CWindowDC`
* `#1067` → `~CWnd`

## gdiplus.dll

* `GdipAddPathArcI`
* `GdipAddPathBezierI`
* `GdipAddPathEllipseI`
* `GdipAddPathLine2I`
* `GdipAddPathLineI`
* `GdipAlloc`
* `GdipBitmapLockBits`
* `GdipBitmapSetPixel`
* `GdipBitmapSetResolution`
* `GdipBitmapUnlockBits`
* `GdipCloneBrush`
* `GdipCloneImage`
* `GdipCloneMatrix`
* `GdipClonePath`
* `GdipCreateBitmapFromFile`
* `GdipCreateBitmapFromGdiDib`
* `GdipCreateBitmapFromHBITMAP`
* `GdipCreateBitmapFromScan0`
* `GdipCreateFromHDC`
* `GdipCreateHBITMAPFromBitmap`
* `GdipCreateImageAttributes`
* `GdipCreateMatrix`
* `GdipCreateMatrix2`
* `GdipCreatePath`
* `GdipCreatePen1`
* `GdipCreatePen2`
* `GdipCreateRegion`
* `GdipCreateRegionPath`
* `GdipCreateRegionRectI`
* `GdipCreateSolidFill`
* `GdipCreateTexture`
* `GdipDeleteBrush`
* `GdipDeleteGraphics`
* `GdipDeleteMatrix`
* `GdipDeletePath`
* `GdipDeletePen`
* `GdipDeleteRegion`
* `GdipDisposeImage`
* `GdipDisposeImageAttributes`
* `GdipDrawImageI`
* `GdipDrawImagePointRectI`
* `GdipDrawImagePointsI`
* `GdipDrawImageRectRectI`
* `GdipDrawLineI`
* `GdipDrawLinesI`
* `GdipDrawPath`
* `GdipDrawPolygonI`
* `GdipDrawRectangleI`
* `GdipFillPolygonI`
* `GdipFillRectangleI`
* `GdipFillRegion`
* `GdipFlattenPath`
* `GdipFree`
* `GdipGetAllPropertyItems`
* `GdipGetClipBoundsI`
* `GdipGetCompositingMode`
* `GdipGetImageDecoders`
* `GdipGetImageDecodersSize`
* `GdipGetImageEncoders`
* `GdipGetImageEncodersSize`
* `GdipGetImageGraphicsContext`
* `GdipGetImageHeight`
* `GdipGetImagePixelFormat`
* `GdipGetImageRawFormat`
* `GdipGetImageWidth`
* `GdipGetMatrixElements`
* `GdipGetPathPointsI`
* `GdipGetPointCount`
* `GdipGetPropertyItem`
* `GdipGetPropertyItemSize`
* `GdipGetPropertySize`
* `GdipGetRegionBoundsI`
* `GdipGetSmoothingMode`
* `GdipGetTextureImage`
* `GdipGetTextureWrapMode`
* `GdipGetWorldTransform`
* `GdipGraphicsClear`
* `GdipImageRotateFlip`
* `GdipIsMatrixIdentity`
* `GdipMultiplyMatrix`
* `GdipRotateMatrix`
* `GdipSaveImageToFile`
* `GdipSaveImageToStream`
* `GdipScaleMatrix`
* `GdipSetClipRectI`
* `GdipSetClipRegion`
* `GdipSetCompositingMode`
* `GdipSetImageAttributesColorMatrix`
* `GdipSetMatrixElements`
* `GdipSetPenBrushFill`
* `GdipSetPenEndCap`
* `GdipSetPenLineJoin`
* `GdipSetPenStartCap`
* `GdipSetPenWidth`
* `GdipSetPropertyItem`
* `GdipSetSmoothingMode`
* `GdipSetSolidFillColor`
* `GdipSetTextureTransform`
* `GdipSetTextureWrapMode`
* `GdipSetWorldTransform`
* `GdipTransformMatrixPoints`
* `GdipTransformMatrixPointsI`
* `GdipTranslateMatrix`
* `GdipTranslateTextureTransform`
* `GdipVectorTransformMatrixPoints`
* `GdiplusShutdown`
* `GdiplusStartup`

## USER32.dll

* `BringWindowToTop`
* `CheckDlgButton`
* `CheckMenuItem`
* `ClientToScreen`
* `CloseTouchInputHandle`
* `CopyRect`
* `DestroyCursor`
* `DestroyIcon`
* `DestroyMenu`
* `DestroyWindow`
* `EnableScrollBar`
* `EnableWindow`
* `EqualRect`
* `FillRect`
* `GetAsyncKeyState`
* `GetCapture`
* `GetCaretPos`
* `GetClassInfoW`
* `GetClientRect`
* `GetCursorPos`
* `GetDC`
* `GetDlgItem`
* `GetDlgItemInt`
* `GetFocus`
* `GetKeyState`
* `GetKeyboardLayout`
* `GetMenu`
* `GetMessageExtraInfo`
* `GetMonitorInfoW`
* `GetParent`
* `GetSubMenu`
* `GetSysColor`
* `GetSystemMenu`
* `GetSystemMetrics`
* `GetTouchInputInfo`
* `GetUpdateRect`
* `GetWindowDC`
* `GetWindowLongPtrW`
* `GetWindowLongW`
* `GetWindowRect`
* `GetWindowThreadProcessId`
* `InflateRect`
* `IntersectRect`
* `InvalidateRect`
* `IsClipboardFormatAvailable`
* `IsMenu`
* `IsRectEmpty`
* `IsWindow`
* `IsWindowVisible`
* `KillTimer`
* `LoadBitmapW`
* `LoadCursorW`
* `LoadIconW`
* `LoadImageW`
* `LoadMenuW`
* `LoadStringW`
* `MessageBeep`
* `MessageBoxW`
* `MonitorFromRect`
* `MsgWaitForMultipleObjectsEx`
* `NotifyWinEvent`
* `OffsetRect`
* `PeekMessageW`
* `PostMessageW`
* `PostQuitMessage`
* `PtInRect`
* `RedrawWindow`
* `RegisterClipboardFormatW`
* `RegisterTouchWindow`
* `RegisterWindowMessageW`
* `ReleaseCapture`
* `ReleaseDC`
* `RemoveMenu`
* `ScreenToClient`
* `SendDlgItemMessageW`
* `SendInput`
* `SendMessageW`
* `SetActiveWindow`
* `SetCapture`
* `SetClassLongPtrW`
* `SetCursor`
* `SetCursorPos`
* `SetDlgItemInt`
* `SetGestureConfig`
* `SetPropW`
* `SetRect`
* `SetRectEmpty`
* `SetTimer`
* `SetWindowLongPtrW`
* `SetWindowLongW`
* `SetWindowTextW`
* `ShowCursor`
* `SystemParametersInfoW`
* `TrackMouseEvent`
* `UnionRect`
* `UnregisterTouchWindow`
* `UpdateWindow`
* `ValidateRect`
* `WindowFromPoint`

## KERNEL32.dll

* `AcquireSRWLockExclusive`
* `ApplicationRecoveryFinished`
* `ApplicationRecoveryInProgress`
* `CloseHandle`
* `CompareStringOrdinal`
* `CopyFileW`
* `CreateEventW`
* `CreateFileW`
* `CreateMutexExW`
* `CreateSemaphoreExW`
* `CreateToolhelp32Snapshot`
* `DebugBreak`
* `DeleteCriticalSection`
* `DeleteFileW`
* `DeviceIoControl`
* `FileTimeToLocalFileTime`
* `FileTimeToSystemTime`
* `FindClose`
* `FindFirstFileW`
* `FindFirstStreamW`
* `FindNextStreamW`
* `FormatMessageW`
* `FreeLibrary`
* `GetACP`
* `GetCommandLineW`
* `GetCurrentProcess`
* `GetCurrentProcessId`
* `GetCurrentThread`
* `GetCurrentThreadId`
* `GetDateFormatW`
* `GetExitCodeThread`
* `GetFileAttributesW`
* `GetFileSize`
* `GetFileSizeEx`
* `GetFileTime`
* `GetFullPathNameW`
* `GetLastError`
* `GetLocaleInfoW`
* `GetModuleFileNameA`
* `GetModuleFileNameW`
* `GetModuleHandleA`
* `GetModuleHandleExW`
* `GetModuleHandleW`
* `GetProcAddress`
* `GetProcessHeap`
* `GetSystemInfo`
* `GetTempPathW`
* `GetThreadLocale`
* `GetTickCount`
* `GetTimeFormatW`
* `GlobalAddAtomW`
* `GlobalAlloc`
* `GlobalDeleteAtom`
* `GlobalFree`
* `GlobalLock`
* `GlobalReAlloc`
* `GlobalSize`
* `GlobalUnlock`
* `HeapAlloc`
* `HeapFree`
* `HeapSetInformation`
* `IsDebuggerPresent`
* `LoadLibraryExA`
* `LoadLibraryW`
* `LocalAlloc`
* `LocalFree`
* `MoveFileExW`
* `MulDiv`
* `OpenProcess`
* `OpenSemaphoreW`
* `OutputDebugStringW`
* `Process32FirstW`
* `Process32NextW`
* `QueryFullProcessImageNameW`
* `QueueUserWorkItem`
* `RaiseException`
* `ReadFile`
* `RegisterApplicationRecoveryCallback`
* `RegisterApplicationRestart`
* `ReleaseMutex`
* `ReleaseSRWLockExclusive`
* `ReleaseSemaphore`
* `SetEndOfFile`
* `SetErrorMode`
* `SetEvent`
* `SetFileAttributesW`
* `SetFileTime`
* `SetLastError`
* `VerSetConditionMask`
* `VerifyVersionInfoW`
* `VirtualProtect`
* `VirtualQuery`
* `WaitForSingleObject`
* `WaitForSingleObjectEx`
* `WriteFile`
* `lstrcmpW`
* `lstrcmpiW`
* `lstrlenW`

## msvcrt.dll

* `??0exception@@QEAA@AEBQEBD@Z`
* `??0exception@@QEAA@AEBQEBDH@Z`
* `??0exception@@QEAA@AEBV0@@Z`
* `??0exception@@QEAA@XZ`
* `??1exception@@UEAA@XZ`
* `??1type_info@@UEAA@XZ`
* `?terminate@@YAXXZ`
* `?what@exception@@UEBAPEBDXZ`
* `_CxxThrowException`
* `_XcptFilter`
* `__C_specific_handler`
* `__CxxFrameHandler3`
* `__RTDynamicCast`
* `___lc_codepage_func`
* `___lc_handle_func`
* `___mb_cur_max_func`
* `__argc`
* `__crtGetStringTypeW`
* `__crtLCMapStringW`
* `__dllonexit`
* `__mb_cur_max`
* `__pctype_func`
* `__set_app_type`
* `__setusermatherr`
* `__uncaught_exception`
* `__wargv`
* `__wgetmainargs`
* `_amsg_exit`
* `_beginthreadex`
* `_callnewh`
* `_cexit`
* `_commode`
* `_errno`
* `_exit`
* `_fmode`
* `_initterm`
* `_lock`
* `_onexit`
* `_purecall`
* `_strtoi64`
* `_strtoui64`
* `_unlock`
* `_vsnprintf_s`
* `_vsnwprintf`
* `_wcmdln`
* `_wcsdup`
* `_wcsicmp`
* `_wsetlocale`
* `_wsplitpath_s`
* `_wtoi`
* `abort`
* `atan2`
* `atan2f`
* `cosf`
* `exit`
* `free`
* `isalnum`
* `isdigit`
* `isspace`
* `localeconv`
* `malloc`
* `memchr`
* `memcmp`
* `memcpy`
* `memcpy_s`
* `memmove`
* `memmove_s`
* `memset`
* `rand`
* `setlocale`
* `sinf`
* `sprintf_s`
* `sqrtf`
* `strcspn`
* `swprintf_s`
* `tanf`
* `tolower`
* `vsprintf_s`
* `vswprintf_s`
* `wcscmp`
* `wcscpy_s`
* `wcsncmp`
* `wcstoul`

## GDI32.dll

* `BitBlt`
* `CombineRgn`
* `CreateBitmap`
* `CreateCompatibleBitmap`
* `CreateCompatibleDC`
* `CreateDCW`
* `CreateDIBSection`
* `CreateDIBitmap`
* `CreateFontIndirectW`
* `CreateFontW`
* `CreateHalftonePalette`
* `CreatePalette`
* `CreatePatternBrush`
* `CreatePen`
* `CreatePolygonRgn`
* `CreateRectRgn`
* `CreateRectRgnIndirect`
* `CreateSolidBrush`
* `DeleteDC`
* `DeleteObject`
* `EnumFontFamiliesExW`
* `ExtFloodFill`
* `ExtSelectClipRgn`
* `FillRgn`
* `GdiAlphaBlend`
* `GdiGradientFill`
* `GetBrushOrgEx`
* `GetCurrentObject`
* `GetDIBColorTable`
* `GetDIBits`
* `GetDeviceCaps`
* `GetNearestColor`
* `GetNearestPaletteIndex`
* `GetObjectW`
* `GetPaletteEntries`
* `GetPixel`
* `GetRgnBox`
* `GetStockObject`
* `GetTextExtentPoint32W`
* `GetTextFaceW`
* `GetTextMetricsW`
* `LPtoDP`
* `LineTo`
* `MoveToEx`
* `OffsetRgn`
* `PatBlt`
* `PlayMetaFile`
* `Polygon`
* `Polyline`
* `RealizePalette`
* `Rectangle`
* `ResizePalette`
* `RestoreDC`
* `SaveDC`
* `SelectObject`
* `SelectPalette`
* `SetBkColor`
* `SetBrushOrgEx`
* `SetDIBColorTable`
* `SetDIBits`
* `SetDIBitsToDevice`
* `SetMapMode`
* `SetPaletteEntries`
* `SetPixel`
* `SetROP2`
* `SetStretchBltMode`
* `SetTextColor`
* `SetViewportExtEx`
* `StretchBlt`
* `StretchDIBits`
* `TranslateCharsetInfo`
* `UnrealizeObject`

## ADVAPI32.dll

* `AdjustTokenPrivileges`
* `DecryptFileW`
* `DuplicateEncryptionInfoFile`
* `EncryptFileW`
* `EventRegister`
* `EventUnregister`
* `EventWriteTransfer`
* `GetAce`
* `GetAclInformation`
* `GetNamedSecurityInfoW`
* `GetSecurityInfo`
* `GetSidSubAuthority`
* `GetSidSubAuthorityCount`
* `InitiateSystemShutdownExW`
* `LookupPrivilegeValueW`
* `OpenProcessToken`
* `OpenThreadToken`
* `RegCloseKey`
* `RegCreateKeyExW`
* `RegDeleteKeyW`
* `RegOpenKeyExW`
* `RegQueryValueExW`
* `RegSetValueExW`
* `SetNamedSecurityInfoW`

## SHELL32.dll

* `CommandLineToArgvW`
* `DragFinish`
* `DragQueryFileW`
* `SHAddToRecentDocs`
* `SHBindToParent`
* `SHChangeNotify`
* `SHCreateItemFromParsingName`
* `SHCreateShellItem`
* `SHCreateShellItemArrayFromShellItem`
* `SHGetKnownFolderPath`
* `SHGetSpecialFolderPathW`
* `SHParseDisplayName`
* `ShellAboutW`
* `ShellExecuteExW`
* `#155` → `?`
* `#75` → `?`
* `#165` → `?`

## api-ms-win-core-com-l1-1-0.dll

* `CLSIDFromString`
* `CoCreateFreeThreadedMarshaler`
* `CoCreateGuid`
* `CoCreateInstance`
* `CoGetInterfaceAndReleaseStream`
* `CoInitializeEx`
* `CoMarshalInterThreadInterfaceInStream`
* `CoReleaseMarshalData`
* `CoTaskMemAlloc`
* `CoTaskMemFree`
* `CoUninitialize`
* `CoWaitForMultipleHandles`
* `CreateStreamOnHGlobal`
* `FreePropVariantArray`
* `PropVariantClear`
* `PropVariantCopy`

## OLEAUT32.dll

* `#6` → `?`
* `#27` → `?`
* `#16` → `?`
* `#26` → `?`
* `#411` → `?`
* `#194` → `?`
* `#220` → `?`
* `#9` → `?`
* `#8` → `?`
* `#192` → `?`
* `#2` → `?`

## COMCTL32.dll

* `ImageList_Draw`
* `ImageList_GetImageCount`
* `ImageList_Remove`
* `ImageList_ReplaceIcon`
* `#345` → `?`
* `#381` → `?`

## api-ms-win-core-synch-l1-1-0.dll

* `CreateEventExW`
* `CreateMutexW`
* `EnterCriticalSection`
* `InitializeCriticalSection`
* `LeaveCriticalSection`

## ole32.dll

* `CoInitialize`
* `OleGetClipboard`
* `ReleaseStgMedium`
* `WriteClassStg`
* `WriteFmtUserTypeStg`

## PROPSYS.dll

* `PSGetPropertyDescriptionListFromString`
* `PropVariantToString`
* `PropVariantToStringVectorAlloc`
* `PropVariantToUInt32`
* `PropVariantToUInt32WithDefault`

## SHLWAPI.dll

* `PathCombineW`
* `PathFileExistsW`
* `PathFindFileNameW`
* `PathStripPathW`
* `#12` → `?`

## DismApi.DLL

* `DismCloseSession`
* `DismInitialize`
* `DismOpenSession`
* `DismRemoveCapability`
* `DismShutdown`

## api-ms-win-core-winrt-string-l1-1-0.dll

* `WindowsCreateString`
* `WindowsCreateStringReference`
* `WindowsDeleteString`
* `WindowsGetStringRawBuffer`

## api-ms-win-core-libraryloader-l1-2-0.dll

* `FindResourceExW`
* `LoadResource`
* `LockResource`
* `SizeofResource`

## api-ms-win-core-registry-l1-1-0.dll

* `RegEnumKeyExW`
* `RegEnumValueW`
* `RegGetValueW`
* `RegQueryInfoKeyW`

## RPCRT4.dll

* `RpcStringFreeW`
* `UuidCreate`
* `UuidToStringW`

## api-ms-win-core-synch-l1-2-0.dll

* `Sleep`
* `SleepConditionVariableSRW`
* `WakeAllConditionVariable`

## api-ms-win-core-processthreads-l1-1-0.dll

* `CreateThread`
* `GetStartupInfoW`
* `TerminateProcess`

## api-ms-win-core-rtlsupport-l1-1-0.dll

* `RtlCaptureContext`
* `RtlLookupFunctionEntry`
* `RtlVirtualUnwind`

## api-ms-win-core-featurestaging-l1-1-0.dll

* `RecordFeatureUsage`
* `SubscribeFeatureStateChangeNotification`
* `UnsubscribeFeatureStateChangeNotification`

## api-ms-win-core-string-l1-1-0.dll

* `MultiByteToWideChar`
* `WideCharToMultiByte`

## api-ms-win-core-errorhandling-l1-1-0.dll

* `SetUnhandledExceptionFilter`
* `UnhandledExceptionFilter`

## api-ms-win-core-sysinfo-l1-1-0.dll

* `GetSystemTime`
* `GetSystemTimeAsFileTime`

## api-ms-win-core-file-l1-1-0.dll

* `CompareFileTime`
* `GetTempFileNameW`

## COMDLG32.dll

* `GetFileTitleW`
* `GetOpenFileNameW`

## api-ms-win-core-com-l1-1-1.dll

* `RoGetAgileReference`

## api-ms-win-core-winrt-l1-1-0.dll

* `RoGetActivationFactory`

## api-ms-win-core-winrt-error-l1-1-0.dll

* `SetRestrictedErrorInfo`

## api-ms-win-core-winrt-error-l1-1-1.dll

* `RoGetMatchingRestrictedErrorInfo`

## api-ms-win-core-debug-l1-1-0.dll

* `OutputDebugStringA`

## api-ms-win-core-profile-l1-1-0.dll

* `QueryPerformanceCounter`

## api-ms-win-core-localization-l2-1-0.dll

* `GetNumberFormatEx`

## api-ms-win-core-localization-l1-2-0.dll

* `GetLocaleInfoEx`

## api-ms-win-core-timezone-l1-1-0.dll

* `SystemTimeToFileTime`

## api-ms-win-eventing-provider-l1-1-0.dll

* `EventSetInformation`

## WINMM.dll

* `timeGetTime`
