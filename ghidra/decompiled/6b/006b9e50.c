
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall TerrainCell_StoreBit6_Flag1000(int param_1,float *param_2,uint *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(param_1 + 0x10) & 0x1000) == 0) {
    *param_3 = 0;
    return 1;
  }
  fVar1 = _DAT_00ce26dc * (param_2[1] - *(float *)(param_1 + 0x10c));
  Crt_RoundDoubleViaFrnd((double)(_DAT_00ce26dc * (*param_2 - *(float *)(param_1 + 0x108))));
  iVar2 = TheTruncateItCalls();
  Crt_RoundDoubleViaFrnd((double)fVar1);
  iVar3 = TheTruncateItCalls();
  if ((((-1 < iVar2) && (-1 < iVar3)) && (iVar2 < *(int *)(param_1 + 0x100))) &&
     (iVar3 < *(int *)(param_1 + 0x104))) {
    *param_3 = (*(byte *)(*(int *)(param_1 + 0x100) * iVar3 + *(int *)(param_1 + 0x11c) + iVar2) &
               0x40) >> 6;
  }
  return 1;
}

