
undefined4 __fastcall SSync_OnceInitCritSecThenEnter(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1[1] == 0) {
    do {
      iVar1 = SSync_LockedExchange();
    } while (iVar1 != 0);
    if (param_1[1] == 0) {
      param_1[1] = param_1 + 2;
      if (param_1 + 2 != (undefined4 *)0x0) {
        Import_InitializeCriticalSection_8();
      }
      uVar2 = 1;
    }
    *param_1 = 0;
  }
  Import_EnterCriticalSection();
  return uVar2;
}

