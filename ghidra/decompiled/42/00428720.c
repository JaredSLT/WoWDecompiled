
uint __fastcall EvtContext_NonnegDeltaOrNeg1(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Import_EnterCriticalSection();
  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 0x1f8) != 0) {
    uVar1 = *(int *)(**(int **)(param_1 + 0x1fc) + 0x10) - param_2;
    uVar1 = ((int)uVar1 < 0) - 1 & uVar1;
  }
  Import_LeaveCriticalSection_3();
  return uVar1;
}

