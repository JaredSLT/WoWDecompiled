
undefined4 __thiscall WowConnection_Connect(int param_1,undefined4 param_2,undefined2 param_3)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined2 *)(param_1 + 0x68) = param_3;
  WowConnection_BindNonblockThenConnect();
  return 1;
}

