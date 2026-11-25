
bool __fastcall EvtContext_LockedHasLink1c0(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return false;
  }
  Import_EnterCriticalSection();
  uVar1 = *(uint *)(param_1 + 0x1c0);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    Import_LeaveCriticalSection_3();
    return uVar1 != 0;
  }
  Import_LeaveCriticalSection_3();
  return false;
}

