
undefined4 __thiscall WowConnection_ResolveThenBindConnect(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = Ordinal_10(param_2);
  if ((iVar1 == -1) || (iVar1 == 0)) {
    iVar1 = Ordinal_52(param_2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
    }
  }
  else {
    *(int *)(param_1 + 100) = iVar1;
  }
  *(undefined2 *)(param_1 + 0x68) = param_3;
  WowConnection_BindNonblockThenConnect();
  return 1;
}

