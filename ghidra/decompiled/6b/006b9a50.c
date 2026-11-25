
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
WmoTri_BlendVertexColorBary(int param_1,int param_2,ushort param_3,undefined1 *param_4,byte *param_5)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if ((DAT_00ce2698 & 1) == 0) {
    _DAT_00cde630 = 2;
    _DAT_00cde634 = 2;
    DAT_00ce2698 = DAT_00ce2698 | 1;
    _DAT_00cde62c = 1;
    _DAT_00cde638 = 0;
    _DAT_00cde63c = 0;
    _DAT_00cde640 = 1;
    Crt_AtexitMapOnexitResult(RetOnly_379);
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 200) + (uint)param_3 * 6);
  iVar11 = *(int *)(param_1 + 0xd0);
  iVar13 = iVar11 + (uint)puVar1[1] * 0xc;
  iVar12 = iVar11 + (uint)*puVar1 * 0xc;
  iVar11 = iVar11 + (uint)puVar1[2] * 0xc;
  iVar9 = Vec3_LargestAbsAxis();
  iVar10 = *(int *)(&DAT_00cde62c + iVar9 * 8) * 4;
  iVar9 = *(int *)(&DAT_00cde630 + iVar9 * 8) * 4;
  fVar2 = *(float *)(iVar10 + iVar12);
  fVar3 = *(float *)(iVar9 + iVar12);
  fVar5 = *(float *)(iVar10 + iVar13) - fVar2;
  fVar6 = *(float *)(iVar9 + iVar13) - fVar3;
  fVar4 = *(float *)(iVar10 + iVar11) - fVar2;
  fVar7 = *(float *)(iVar9 + iVar11) - fVar3;
  fVar2 = *(float *)(iVar10 + param_2) - fVar2;
  fVar3 = *(float *)(iVar9 + param_2) - fVar3;
  fVar8 = _DAT_007ff9d8 / (fVar7 * fVar5 - fVar6 * fVar4);
  iVar13 = (int)ROUND((fVar7 * fVar2 - fVar3 * fVar4) * fVar8 * _DAT_007ff9d4 - _DAT_0086b6e8);
  param_2 = (int)ROUND((fVar3 * fVar5 - fVar6 * fVar2) * fVar8 * _DAT_007ff9d4 - _DAT_0086b6e8);
  iVar12 = (0x100 - param_2) - iVar13;
  if (iVar13 < 0) {
    iVar11 = (param_2 * iVar13) / (param_2 + iVar12);
    param_2 = param_2 + iVar11;
    iVar12 = iVar12 + (iVar13 - iVar11);
    iVar13 = 0;
  }
  if (param_2 < 0) {
    iVar11 = (param_2 * iVar13) / (iVar12 + iVar13);
    iVar13 = iVar13 + iVar11;
    iVar12 = iVar12 + (param_2 - iVar11);
    param_2 = 0;
  }
  if (iVar12 < 0) {
    iVar11 = (iVar12 * iVar13) / (param_2 + iVar13);
    param_2 = param_2 + (iVar12 - iVar11);
    iVar13 = iVar13 + iVar11;
    iVar12 = 0;
  }
  param_4[3] = 0xff;
  iVar11 = *(int *)(param_1 + 0xf4);
  param_4[2] = (char)((uint)*(byte *)(iVar11 + 2 + (uint)puVar1[2] * 4) * param_2 +
                      (uint)*(byte *)(iVar11 + 2 + (uint)*puVar1 * 4) * iVar12 +
                      (uint)*(byte *)(iVar11 + 2 + (uint)puVar1[1] * 4) * iVar13 >> 8);
  iVar11 = *(int *)(param_1 + 0xf4);
  param_4[1] = (char)((uint)*(byte *)(iVar11 + 1 + (uint)puVar1[2] * 4) * param_2 +
                      (uint)*(byte *)(iVar11 + 1 + (uint)*puVar1 * 4) * iVar12 +
                      (uint)*(byte *)(iVar11 + 1 + (uint)puVar1[1] * 4) * iVar13 >> 8);
  iVar11 = *(int *)(param_1 + 0xf4);
  *param_4 = (char)((uint)*(byte *)(iVar11 + (uint)puVar1[2] * 4) * param_2 +
                    (uint)*(byte *)(iVar11 + (uint)*puVar1 * 4) * iVar12 +
                    (uint)*(byte *)(iVar11 + (uint)puVar1[1] * 4) * iVar13 >> 8);
  *param_5 = *(byte *)(*(int *)(param_1 + 0xc4) + (uint)param_3 * 2) & 1;
  return 1;
}

