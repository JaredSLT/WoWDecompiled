
undefined4 __thiscall ServerLink_HandleKick(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadU32_ApplyValues(&local_8);
  CDataStore_ReadU32_ApplyValues(&param_2);
  if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) {
    return 1;
  }
  RetOnly_428(0x10000,10,s_received_kick_message_for_accoun_0085e7b4,local_8,param_2);
  (**(code **)(**(int **)(param_1 + 0x108) + 0xc))(local_8,param_2);
  return 2;
}

