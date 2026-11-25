
void __thiscall Blp_ExpandIndexAndAlphaByte(int param_1,undefined4 *param_2,byte *param_3,int param_4)

{
  int iVar1;
  
  for (iVar1 = param_4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *(undefined4 *)(param_1 + 0x98 + (uint)*param_3 * 4);
    *(byte *)((int)param_2 + 3) = param_3[param_4];
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

