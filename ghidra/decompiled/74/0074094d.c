
undefined4 Crt_wstat_FindFirstFileW(short *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  undefined1 local_47c [520];
  undefined4 local_274;
  FILETIME local_270;
  FILETIME local_268;
  FILETIME local_260;
  undefined4 local_258;
  int local_254;
  undefined2 local_248;
  int local_24;
  _FILETIME local_20;
  HANDLE local_18;
  _SYSTEMTIME local_14;
  
  iVar2 = CRT_wcspbrk(param_1,&DAT_008161d8);
  if (iVar2 != 0) {
LAB_00740984:
    puVar3 = (undefined4 *)Crt_ErrnoPtr();
    *puVar3 = 2;
    puVar3 = (undefined4 *)Crt_DosErrnoPtr();
    *puVar3 = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) goto LAB_00740984;
    uVar4 = Crt_towlower_OrFFFF(*param_1);
    local_24 = (uVar4 & 0xffff) - 0x60;
  }
  else {
    local_24 = Crt_Getdrive_CurrentDirectory();
  }
  local_18 = (HANDLE)(*(code *)PTR_FUN_0088246c)(param_1,&local_274);
  if (local_18 == (HANDLE)0xffffffff) {
    iVar2 = CRT_wcspbrk(param_1,&DAT_008161d0);
    if ((((iVar2 == 0) || (iVar2 = Crt_wfullpath(local_47c,param_1,0x104), iVar2 == 0)) ||
        ((iVar5 = CRT_wcslen(iVar2), iVar5 != 3 && (iVar5 = CRT_IsRootUncNameW(iVar2), iVar5 == 0)))) ||
       (uVar4 = (*(code *)PTR_FUN_00882484)(iVar2), uVar4 < 2)) {
      puVar3 = (undefined4 *)Crt_ErrnoPtr();
      *puVar3 = 2;
      puVar3 = (undefined4 *)Crt_DosErrnoPtr();
      *puVar3 = 2;
      return 0xffffffff;
    }
    local_274 = 0x10;
    local_258 = 0;
    local_254 = 0;
    local_248 = 0;
    iVar2 = Crt_Loctotime_CalendarToTime(0x7bc,1,1,0,0,0,0xffffffff);
    param_2[7] = iVar2;
    param_2[6] = iVar2;
    param_2[8] = iVar2;
  }
  else {
    BVar6 = FileTimeToLocalFileTime(&local_260,&local_20);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0)) {
LAB_00740bf0:
      DVar7 = GetLastError();
      Crt_DosMapErr(DVar7);
      FindClose(local_18);
      return 0xffffffff;
    }
    iVar2 = Crt_Loctotime_CalendarToTime(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,
                         local_14.wMinute,local_14.wSecond,0xffffffff);
    param_2[7] = iVar2;
    if ((local_268.dwLowDateTime != 0) || (local_268.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_268,&local_20);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0))
      goto LAB_00740bf0;
      iVar2 = Crt_Loctotime_CalendarToTime(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,
                           local_14.wMinute,local_14.wSecond,0xffffffff);
    }
    param_2[6] = iVar2;
    if ((local_270.dwLowDateTime == 0) && (local_270.dwHighDateTime == 0)) {
      iVar2 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_270,&local_20);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0))
      goto LAB_00740bf0;
      iVar2 = Crt_Loctotime_CalendarToTime(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,
                           local_14.wMinute,local_14.wSecond,0xffffffff);
    }
    param_2[8] = iVar2;
    FindClose(local_18);
  }
  uVar1 = Crt_wstat_mode_exe_cmd_bat_com(local_274,param_1);
  *(undefined2 *)((int)param_2 + 6) = uVar1;
  param_2[5] = local_254;
  *param_2 = local_24 + -1;
  param_2[4] = local_24 + -1;
  *(undefined2 *)(param_2 + 2) = 1;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return 0;
}

