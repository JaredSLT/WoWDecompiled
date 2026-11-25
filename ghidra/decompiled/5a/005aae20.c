
void __thiscall NetClient_LoginCharacter(int param_1,undefined4 param_2,undefined4 param_3)

{
  NetClient_StoreStatusAndLog(8,0x3c,0);
  if (*(int *)(param_1 + 0x1b00) == 0) {
    NetClient_LogStatusCodeFlagOff(4);
    return;
  }
  NetClient_SendPlayerLogin(param_2,param_3);
  *(undefined4 *)(param_1 + 0x1b04) = 1;
  return;
}

