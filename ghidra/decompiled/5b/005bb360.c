
void __fastcall Grunt_LockClear194Store0V8(undefined4 *param_1)

{
  char cVar1;
  
  Import_EnterCriticalSection();
  WowConn_WakeReleaseClear194();
  CritSec_StoreDword80(0);
  Import_LeaveCriticalSection_3();
  cVar1 = (**(code **)(*(int *)param_1[0x66] + 8))();
  if (cVar1 != '\0') {
    (**(code **)*param_1)(1);
  }
  return;
}

