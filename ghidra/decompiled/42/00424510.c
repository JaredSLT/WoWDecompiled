
undefined4 __fastcall EvtContext_LockedFindNode8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Import_EnterCriticalSection();
  uVar1 = *(uint *)(param_1 + 0x1d0);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    uVar2 = 0;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_00424572;
    if (*(int *)(uVar1 + 8) == param_2) break;
    uVar1 = *(uint *)(*(int *)(param_1 + 0x1c8) + uVar1 + 4);
  }
  uVar2 = 1;
LAB_00424572:
  Import_LeaveCriticalSection_3();
  return uVar2;
}

