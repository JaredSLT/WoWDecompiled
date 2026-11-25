
void __thiscall OsNet_UdpRecvFrom_CopyOrZeroAddr(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 4) != -1) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  }
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  return;
}

