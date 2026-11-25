
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall Unit_C_SpellRow48Scaled(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_2 < 0) || (DAT_00c0d78c < param_2)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x48);
  if (((-1 < iVar2) && (iVar2 <= DAT_00c0d87c)) &&
     (iVar2 = *(int *)(DAT_00c0d878 + iVar2 * 4), iVar2 != 0)) {
    uVar3 = (**(code **)(*param_1 + 0xa8))(param_2);
    uVar3 = (uVar3 / 5 - *(int *)(iVar1 + 0x70)) * *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4);
    if ((int)uVar3 < (int)*(uint *)(iVar2 + 0xc)) {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    if ((((*(byte *)(iVar1 + 0x18) & 0x30) == 0) && (0 < (int)uVar3)) &&
       (_DAT_008029d4 <= ABS(*(float *)(param_1[0x44] + 0x22c) - _DAT_007ff9d8))) {
      uVar3 = (uint)ROUND(*(float *)(param_1[0x44] + 0x22c) * (float)(int)uVar3);
    }
    if ((*(byte *)(iVar1 + 0x18) & 2) != 0) {
      uVar3 = 0x7fffffff;
    }
    return ((int)uVar3 < 1) - 1 & uVar3;
  }
  return 0;
}

