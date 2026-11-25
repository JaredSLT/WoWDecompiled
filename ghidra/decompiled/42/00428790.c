
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall ServerLink_LockedSlotRemainScale(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return (float10)DAT_007ffd74;
  }
  if (param_2 == 0) {
    return (float10)DAT_007ffd74;
  }
  local_8 = 0.0;
  Import_EnterCriticalSection();
  iVar1 = *(int *)(*(int *)(param_1 + 0x1dc) + param_2 * 4);
  if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x18) != 0 || (*(int *)(iVar1 + 0x20) != 0)))) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    iVar2 = *(int *)(iVar1 + 0x10) - iVar2;
    if (0 < iVar2) {
      local_8 = (float)iVar2 * _DAT_00801360;
    }
  }
  Import_LeaveCriticalSection_3();
  return (float10)local_8;
}

