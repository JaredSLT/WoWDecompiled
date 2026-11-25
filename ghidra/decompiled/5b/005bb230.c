
void __thiscall Grunt_LockStore2AndPortOrWake(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000010;
  
  Import_EnterCriticalSection();
  CritSec_StoreDword80(2);
  cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x198))(in_stack_00000010);
  uVar2 = Grunt_OnServerConnected_StorePortReturnAddr();
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  Import_LeaveCriticalSection_3();
  if (cVar1 == '\0') {
    WowConn_WakeField194IfSet();
  }
  return;
}

