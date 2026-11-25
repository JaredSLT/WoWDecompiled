
uint __thiscall Unit_C_StoreField238Anim(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((((*(uint *)(param_1 + 0xd58) & 0x40) == 0) || (*(int *)(param_1 + 0xdc) != 0)) &&
     ((*(uint *)(param_1 + 0xd58) & 0x20) == 0)) {
    return ~param_2 >> 9 & 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x238);
  if (iVar1 == 0) {
    return ~param_2 >> 9 & 1;
  }
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dde0)) &&
     (iVar1 = *(int *)(DAT_00c0dddc + iVar1 * 4), iVar1 != 0)) {
    if (((DAT_00b4e2d0 == **(int **)(param_1 + 8)) && (DAT_00b4e2d4 == (*(int **)(param_1 + 8))[1]))
       && ((*(uint *)(iVar1 + 0xc) & 0x2000) != 0)) {
      return ~param_2 >> 9 & 1;
    }
    if ((param_2 & 0x200) != 0) {
      *param_3 = *(undefined4 *)(iVar1 + 8);
    }
    return 1;
  }
  return ~param_2 >> 9 & 1;
}

