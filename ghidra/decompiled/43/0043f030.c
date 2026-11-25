
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_OsNetLog_txt(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  LONG LVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 uVar5;
  bool bVar6;
  _OSVERSIONINFOA _Stack_a4;
  LARGE_INTEGER LStack_10;
  undefined4 uStack_8;
  
  LStack_10.s.HighPart = param_2;
  OsNetLog_PromoteFlags();
  if (DAT_008855a4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_008855a0,1);
    } while (LVar2 != 0);
    if (DAT_008855a4 == (LPCRITICAL_SECTION)0x0) {
      DAT_008855a4 = (LPCRITICAL_SECTION)&DAT_008855a8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_008855a8);
    }
    _DAT_008855a0 = 0;
  }
  EnterCriticalSection(DAT_008855a4);
  uVar1 = LStack_10.s.HighPart;
  uVar5 = 1;
  if (((LStack_10.s.HighPart & 1U) == 0) ||
     (iVar3 = DAT_00885008 + 1, bVar6 = DAT_00885008 != 0, DAT_00885008 = iVar3, bVar6)) {
LAB_00438ccd:
    if (((((uVar1 & 8) == 0) ||
         (iVar3 = DAT_00885010 + 1, bVar6 = DAT_00885010 != 0, DAT_00885010 = iVar3, bVar6)) ||
        (iVar3 = OsNet_InitWinsock(uStack_8), iVar3 != 0)) &&
       ((((uVar1 & 0x10) == 0 ||
         (iVar3 = DAT_00885014 + 1, bVar6 = DAT_00885014 != 0, DAT_00885014 = iVar3, bVar6)) ||
        (iVar3 = OsNet_OpenIocpSpawnWorkers(uStack_8), iVar3 != 0)))) {
      if ((uVar1 & 4) != 0) {
        DAT_00885018 = DAT_00885018 + 1;
      }
      if ((((uVar1 & 2) == 0) ||
          (iVar3 = DAT_0088500c + 1, bVar6 = DAT_0088500c != 0, DAT_0088500c = iVar3, bVar6)) ||
         (iVar3 = OsTcp_StartListenAndUdp(uStack_8), iVar3 != 0)) goto LAB_00438d6d;
    }
  }
  else {
    iVar3 = StormLog_OpenNamedSlot(PTR_s_OsNetLog_txt_00834844,0,&DAT_00885024);
    if (iVar3 == 0) {
      DAT_00885024 = 0;
    }
    DAT_008855c4 = QueryPerformanceFrequency(&LStack_10);
    if (DAT_008855c4 == 0) {
      _DAT_008855c0 = 0.0;
    }
    else {
      _DAT_008855c0 = _DAT_008022cc / (float)CONCAT44(LStack_10.s.HighPart,LStack_10.s.LowPart);
    }
    _Stack_a4.dwOSVersionInfoSize = 0x94;
    BVar4 = GetVersionExA(&_Stack_a4);
    if ((BVar4 == 0) || (DAT_008855c8 = 1, 4 < _Stack_a4.dwMajorVersion)) {
      DAT_008855c8 = 0;
    }
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x62c,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x6eb,0);
    if (iVar3 == 0) {
      DAT_00885400 = 0;
    }
    else {
      DAT_00885400 = OsTcp_CtorCritListsAndEvent();
    }
    iVar3 = OsTcp_StartBaseThread(uStack_8);
    if (iVar3 != 0) goto LAB_00438ccd;
  }
  uVar5 = 0;
  OsNet_DecFlagShutdownSubsystems();
LAB_00438d6d:
  LeaveCriticalSection(DAT_008855a4);
  return uVar5;
}

