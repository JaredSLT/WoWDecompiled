
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall WMOArea_CellField16c(float *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (uint)ROUND(-(param_1[1] - _DAT_007ffab4) * _DAT_00810740 - _DAT_0086a750);
  uVar2 = (uint)ROUND(_DAT_00810740 * -(*param_1 - _DAT_007ffab4) - _DAT_0086a750);
  if ((&DAT_00c96318)[((int)uVar2 >> 4 & 0x3fU) * 0x40 + ((int)uVar1 >> 4 & 0x3fU)] == 0) {
    return 0;
  }
  iVar3 = *(int *)((&DAT_00c96318)[((int)uVar2 >> 4 & 0x3fU) * 0x40 + ((int)uVar1 >> 4 & 0x3fU)] +
                   0x278 + ((uVar2 & 0xf) * 0x10 + (uVar1 & 0xf)) * 4);
  if (iVar3 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar3 + 0x16c);
}

