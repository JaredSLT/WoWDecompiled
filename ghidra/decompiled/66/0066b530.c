
undefined4 __fastcall CrashReport_SetDbghelpActive(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  uint uVar3;
  
  pvVar1 = GetCurrentProcess();
  if (param_1 == 0) {
    if (DAT_00c5a42c == 0) {
      return 0;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
    (*DAT_00c5a418)(pvVar1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
    CrashReport_DecDbghelpRef();
    DAT_00c5a42c = 0;
  }
  else if (DAT_00c5a42c == 0) {
    iVar2 = dbghelp_dll();
    if (iVar2 == 0) {
      return 0;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
    uVar3 = (*DAT_00c5a40c)();
    (*DAT_00c5a41c)(uVar3 | 0x10);
    iVar2 = CrashReport_SendExeDir();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
    if (iVar2 == 0) {
      CrashReport_DecDbghelpRef();
      return 0;
    }
    DAT_00c5a42c = 1;
    return 1;
  }
  return 1;
}

