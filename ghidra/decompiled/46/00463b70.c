
void __fastcall ObjectMgr_LockedMissingHashRepeat(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Import_EnterCriticalSection();
  ObjectMgr_CallbackMissingHashRepeat(param_2,param_3);
  Import_LeaveCriticalSection_3();
  return;
}

