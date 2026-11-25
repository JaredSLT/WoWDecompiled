
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* boot.md: called from PE entry */

void CRuntime(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  HMODULE pHVar5;
  undefined4 uVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_007ffe60;
  pcStack_10 = Crt_ExceptHandler3;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00883930 = DVar1 >> 8 & 0xff;
  _DAT_0088392c = DVar1 & 0xff;
  _DAT_00883928 = _DAT_0088392c * 0x100 + _DAT_00883930;
  _DAT_00883924 = DVar1 >> 0x10;
  iVar2 = Crt_HeapInit(1);
  if (iVar2 == 0) {
    crt_amsg_exit(0x1c);
  }
  iVar2 = Crt_MtInitTlsPerThread();
  if (iVar2 == 0) {
    crt_amsg_exit(0x10);
  }
  local_8 = 0;
  crt_ioinit();
  DAT_00cf7614 = GetCommandLineA();
  DAT_0088390c = Crt_CopyEnvironmentStringsBlock();
  Crt_SetArgvFromModuleOrCmd();
  Crt_BuildEnvironPtrArray();
  Crt_InitFloatThenTwoRanges();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  uVar3 = Crt_SkipFirstCmdToken();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar6 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  uVar3 = WinMainStub(pHVar5,uVar6,uVar3,uVar4);
  Crt_ExitCodeFastNoReturn(uVar3);
  Crt_XcptFilterDispatchOrUnhandled(*(undefined4 *)*local_18,local_18);
  return;
}

