
/* WARNING: Type propagation algorithm not settling */

undefined4
Error_ShowCrashDialog(uint param_1,char *param_2,DWORD param_3,undefined1 *param_4,int param_5,UINT param_6)

{
  HANDLE pvVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  HWND hWnd;
  DWORD DVar5;
  BOOL BVar6;
  int iVar7;
  CHAR *pCVar8;
  uint uVar9;
  _WIN32_FIND_DATAA *p_Var10;
  char *pcVar11;
  uint uVar12;
  LPDWORD lpExitCode;
  UINT uExitCode;
  char local_d68 [256];
  CHAR local_c68 [2048];
  _WIN32_FIND_DATAA local_468;
  CHAR local_328 [260];
  CHAR local_224 [260];
  char local_120 [256];
  _SYSTEMTIME local_20;
  uint local_10;
  char *local_c;
  int local_8;
  
  pcVar11 = param_2;
  if (DAT_00c53d3c != 0) {
    return 0;
  }
  if (DAT_00c53f1c != 0) {
    if ((param_2 == DAT_00c53ed8) && (param_3 == DAT_00c53edc)) {
      return 1;
    }
    DAT_00c53ed8 = param_2;
    DAT_00c53edc = param_3;
  }
  if (DAT_00c53d30 != 0) {
    return 0;
  }
  DAT_00c53d30 = 1;
  local_328[0] = '\0';
  local_224[0] = '\0';
  GetModuleFileNameA((HMODULE)0x0,local_328,0x104);
  p_Var10 = &local_468;
  for (iVar7 = 0x50; iVar7 != 0; iVar7 = iVar7 + -1) {
    p_Var10->dwFileAttributes = 0;
    p_Var10 = (_WIN32_FIND_DATAA *)&p_Var10->ftCreationTime;
  }
  pvVar1 = FindFirstFileA(local_328,&local_468);
  if (pvVar1 != (HANDLE)0x0) {
    FindClose(pvVar1);
  }
  SStr_CopyCapped(local_224,local_468.cFileName,0x104);
  iVar7 = SStr_ChrR_KeepLast();
  if (iVar7 != 0) {
    puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
    *puVar2 = 0;
  }
  local_120[0] = '\0';
  SErr_FormatMessageWalk(param_1,local_120,0x100);
  if (local_120[0] == '\0') {
    uVar3 = SErr_CodeString();
    uVar3 = SErr_LoadStringOrTable(param_1 & 0xffff,param_1,uVar3);
    SStr_PrintfVaStack(local_120,0x100,uVar3);
  }
  local_c = pcVar11;
  if ((((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) &&
      ((param_3 == 0xfffffffe || (param_3 == 0xfffffffd)))) &&
     (iVar7 = SErr_RebuildDottedUSymbol(0x100), iVar7 != 0)) {
    pcVar11 = local_d68;
    local_c = pcVar11;
  }
  pCVar8 = local_c68;
  if (pcVar11 != (char *)0x0) {
    iVar7 = SStr_CopyCapped(local_c68,pcVar11,0x800);
    pCVar8 = local_c68 + iVar7;
  }
  if (0 < (int)param_3) {
    SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,&DAT_0086609c,param_3);
    iVar7 = SStr_Len(pCVar8);
    pCVar8 = pCVar8 + iVar7;
  }
  SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,s___error__u__0086608c,param_1 & 0xffff);
  iVar7 = SStr_Len(pCVar8);
  SStr_CopyCapped(pCVar8 + iVar7,local_120,(int)&local_468 - (int)(pCVar8 + iVar7));
  SFile_OutputDebugStringA(&DAT_008444c0,local_c68);
  uVar3 = SErr_LoadStringOrTable(local_120);
  SStr_PrintfVaStack(local_c68,0x800,uVar3);
  iVar7 = SStr_Len(local_c68);
  pCVar8 = local_c68 + iVar7;
  uVar3 = SErr_LoadStringOrTable(local_328);
  SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,uVar3);
  iVar7 = SStr_Len(pCVar8);
  pCVar8 = pCVar8 + iVar7;
  if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) goto LAB_0064d45a;
  switch(param_3) {
  case 0xfffffffb:
    goto LAB_0064d415;
  case 0xfffffffc:
    uVar3 = SErr_LoadStringOrTable(pcVar11);
    SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,uVar3);
    break;
  case 0xfffffffd:
    uVar3 = SErr_LoadStringOrTable(pcVar11);
    SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,uVar3);
    break;
  case 0xfffffffe:
LAB_0064d415:
    uVar3 = SErr_LoadStringOrTable(pcVar11);
    SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,uVar3);
    break;
  case 0xffffffff:
    uVar3 = SErr_LoadStringOrTable(pcVar11);
    SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,uVar3);
    break;
  default:
    uVar3 = SErr_LoadStringOrTable(pcVar11,param_3);
    SStr_PrintfVaStack(pCVar8,(int)&local_468 - (int)pCVar8,uVar3);
  }
  iVar7 = SStr_Len(pCVar8);
  pCVar8 = pCVar8 + iVar7;
LAB_0064d45a:
  if (param_1 == 0x85100000) {
    puVar2 = param_4;
    if (param_4 == (undefined1 *)0x0) {
      puVar2 = &DAT_00882748;
    }
    uVar3 = SErr_LoadStringOrTable(puVar2);
    iVar7 = (int)&local_468 - (int)pCVar8;
  }
  else {
    puVar2 = param_4;
    if (param_4 == (undefined1 *)0x0) {
      puVar2 = &DAT_00882748;
    }
    uVar3 = SErr_LoadStringOrTable(puVar2);
    iVar7 = (int)&local_468 - (int)pCVar8;
  }
  SStr_PrintfVaStack(pCVar8,iVar7,uVar3);
  iVar7 = SStr_Len(pCVar8);
  pCVar8 = pCVar8 + iVar7;
  if (DAT_00c53f08 == 0) {
    thunk_dbghelp_dll();
    SErr_InitOnceAndEnter();
    iVar7 = DAT_00c53bf8;
    local_8 = DAT_00c53bf8;
    DAT_00c53bf8 = 0;
    Import_LeaveCriticalSection_2();
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    GetLocalTime(&local_20);
    param_2 = s_Crash_00866084;
    if (iVar7 == 0) {
      param_2 = s_Error_0086607c;
    }
    iVar4 = SErr_OpenDatedCrashLog(&local_20);
    if (iVar4 != -1) {
      thunk_CrashReport_WriteGuardedTraceDump(iVar7);
      Import_CloseHandle_2();
    }
    iVar7 = CrashReport_LoadThenDecDbghelp();
    if (((iVar7 != 0) && (DAT_00c53ed4 == 0)) &&
       (iVar7 = SErr_CreateDatedLog(local_468.cFileName + 0x10,0x104,&local_20), iVar7 != -1)) {
      param_2 = &DAT_00c53d48;
      psapi_dll(1,&param_2);
      Import_CloseHandle_2();
    }
    thunk_CrashReport_DecDbghelpRef();
  }
  if (DAT_00c53f1c != 0) {
    DAT_00c53d30 = 0;
    return 1;
  }
  iVar7 = KERNEL32_dll();
  if (iVar7 == 0) {
    if (param_5 != 0) {
      iVar7 = (int)&local_468 - (int)pCVar8;
      uVar3 = SErr_LoadStringOrTable(iVar7);
      SStr_CopyCapped(pCVar8,uVar3,iVar7);
      uVar12 = 0x30;
      uVar9 = 0x101;
      iVar7 = 2;
      param_5 = 1;
      param_2 = (char *)0x0;
      goto LAB_0064d6ae;
    }
    iVar7 = (int)&local_468 - (int)pCVar8;
    uVar3 = SErr_LoadStringOrTable(iVar7);
    SStr_CopyCapped(pCVar8,uVar3,iVar7);
    uVar9 = 0;
    iVar7 = 1;
    param_2 = (char *)0x0;
  }
  else {
    if (param_5 != 0) {
      iVar7 = (int)&local_468 - (int)pCVar8;
      uVar3 = SErr_LoadStringOrTable(iVar7);
      SStr_CopyCapped(pCVar8,uVar3,iVar7);
      uVar12 = 0x30;
      uVar9 = 0x103;
      iVar7 = 7;
      param_5 = 2;
      param_2 = (char *)0x6;
      goto LAB_0064d6ae;
    }
    iVar7 = (int)&local_468 - (int)pCVar8;
    uVar3 = SErr_LoadStringOrTable(iVar7);
    SStr_CopyCapped(pCVar8,uVar3,iVar7);
    uVar9 = 0x104;
    iVar7 = 7;
    param_2 = (char *)0x6;
  }
  param_5 = 0;
  uVar12 = 0x10;
LAB_0064d6ae:
  SErr_InitOnceAndEnter();
  pcVar11 = local_c;
  local_10 = uVar9 | uVar12 | 0x52000;
  local_8 = iVar7;
  if (param_5 != 0) {
    local_8 = param_5;
  }
  if (((DAT_00c53d08 & 1) != 0) || (uVar9 = DAT_00c53d08, DAT_00c53d08 == 0)) {
    uVar9 = 0;
  }
  for (; ((uVar9 & 1) == 0 && (uVar9 != 0)); uVar9 = *(uint *)(uVar9 + 4)) {
    puVar2 = param_4;
    if (param_4 == (undefined1 *)0x0) {
      puVar2 = &DAT_00882748;
    }
    iVar4 = (**(code **)(uVar9 + 8))(param_1,local_120,pcVar11,param_3,puVar2);
    iVar7 = local_8;
    if (iVar4 == 0) goto LAB_0064d761;
  }
  hWnd = (HWND)Error_ReturnDialogWindow();
  if ((hWnd != (HWND)0x0) &&
     ((BVar6 = IsWindow(hWnd), BVar6 == 0 || (BVar6 = IsWindowVisible(hWnd), BVar6 == 0)))) {
    hWnd = (HWND)0x0;
  }
  iVar7 = MessageBoxA(hWnd,local_c68,local_224,local_10);
LAB_0064d761:
  Import_LeaveCriticalSection_2();
  if ((char *)iVar7 == param_2) {
    Error_ShowCrashDialog_Breakpoint();
    DAT_00c53d30 = 0;
    return 1;
  }
  if (iVar7 != param_5) {
    Error_StoreCrashCode(1);
    DVar5 = GetVersion();
    if ((int)DVar5 < 0) {
      lpExitCode = &param_3;
      pvVar1 = GetCurrentProcess();
      BVar6 = GetExitCodeProcess(pvVar1,lpExitCode);
      if ((BVar6 != 0) && (param_3 != 0x103)) {
        DAT_00c53d30 = 0;
        return 0;
      }
    }
    uExitCode = param_6;
    pvVar1 = GetCurrentProcess();
    TerminateProcess(pvVar1,uExitCode);
    DAT_00c53d30 = 0;
    return 0;
  }
  DAT_00c53d30 = 0;
  return 1;
}

