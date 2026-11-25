
void __thiscall WowConnection_Store10cWakeIfD0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x10c) = param_2;
  if (*(int *)(param_1 + 0xd0) != 0) {
    TheOneByteWake_SetField10IfState5();
  }
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  Import_LeaveCriticalSection_3();
  return;
}

