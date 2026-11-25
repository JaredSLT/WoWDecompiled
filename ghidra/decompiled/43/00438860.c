
void __fastcall InvokeCodePtr_InetThenCloseSock(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar2 = &local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_24._0_2_ = 2;
  local_24._2_2_ = Ordinal_9(*(undefined2 *)(param_1 + 0x20));
  local_20 = *(undefined4 *)(param_1 + 0x1c);
  InvokeCodePtrWithField10(*(undefined4 *)(param_1 + 0x24),&local_24);
  if (*(int *)(param_1 + 4) != -1) {
    Ordinal_3(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return;
}

