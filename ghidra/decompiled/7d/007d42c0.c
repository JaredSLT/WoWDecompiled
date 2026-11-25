
void __fastcall U16Pair_LoadByCount22(int param_1,uint param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x22);
  if (param_2 < uVar2) {
    iVar1 = *(int *)(param_1 + 0x24);
    *param_3 = *(undefined2 *)(iVar1 + 2 + param_2 * 4);
    *param_4 = *(undefined2 *)(iVar1 + param_2 * 4);
    return;
  }
  *param_3 = *(undefined2 *)(*(int *)(param_1 + 0x28) + (param_2 - uVar2) * 2);
  *param_4 = *(undefined2 *)(*(int *)(param_1 + 0x24) + -4 + uVar2 * 4);
  return;
}

