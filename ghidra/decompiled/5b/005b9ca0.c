
void __thiscall Grunt_OnServerConnected(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000010;
  
  RetOnly_428(0x10000,10,s_Connected_to_Grunt_server_0085e890);
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x90) = 2;
  uVar1 = Grunt_OnServerConnected_StorePortReturnAddr();
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar1 = Grunt_OnServerConnected_StorePortReturnAddr();
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  (**(code **)**(undefined4 **)(param_1 + 0x108))(in_stack_00000010 + 0x10);
  Import_LeaveCriticalSection_3();
  return;
}

