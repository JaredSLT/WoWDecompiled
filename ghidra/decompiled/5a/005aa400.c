
void __thiscall NetClient_StoreStatusAndLog(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1b20) = param_4;
  *(undefined4 *)(param_1 + 0x1b10) = param_2;
  *(undefined4 *)(param_1 + 0x1b14) = param_3;
  *(undefined4 *)(param_1 + 0x1b08) = 0;
  NetClient_LogConnectionStatus(param_3,1);
  return;
}

