
void __thiscall NetClient_Set1b14AndLogStatus(int param_1,undefined4 param_2,undefined4 param_3)

{
  InvokeAndClearFnPtr1b20();
  *(undefined4 *)(param_1 + 0x1b14) = param_3;
  *(undefined4 *)(param_1 + 0x1b0c) = param_2;
  *(undefined4 *)(param_1 + 0x1b08) = 1;
  NetClient_LogConnectionStatus(param_3,param_2);
  return;
}

