
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMapLight_LinkAdtCellsInAabb(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  
  iVar1 = (int)ROUND(_DAT_00810ef0 * -(*(float *)(param_1 + 0x48) - _DAT_007ffab4) - _DAT_0086c33c);
  fVar5 = _DAT_00810ef0 * -(*(float *)(param_1 + 0x44) - _DAT_007ffab4) - _DAT_0086c33c;
  uVar2 = (uint)ROUND(_DAT_00810ef0 * -(*(float *)(param_1 + 0x54) - _DAT_007ffab4) - _DAT_0086c33c)
  ;
  for (uVar9 = (uint)ROUND(_DAT_00810ef0 * -(*(float *)(param_1 + 0x50) - _DAT_007ffab4) -
                           _DAT_0086c33c); (int)uVar9 <= (int)ROUND(fVar5); uVar9 = uVar9 + 1) {
    if ((int)uVar2 <= iVar1) {
      uVar8 = uVar2;
      do {
        if (((&DAT_00c96318)[((int)uVar8 >> 4 & 0x3fU) + ((int)uVar9 >> 4 & 0x3fU) * 0x40] != 0) &&
           (iVar3 = *(int *)((&DAT_00c96318)
                             [((int)uVar8 >> 4 & 0x3fU) + ((int)uVar9 >> 4 & 0x3fU) * 0x40] + 0x278
                            + ((uVar9 & 0xf) * 0x10 + (uVar8 & 0xf)) * 4), iVar3 != 0)) {
          iVar6 = MapObj_AllocNodeInc0eLink1c();
          *(int *)(iVar6 + 8) = iVar3;
          piVar10 = (int *)(*(int *)(iVar3 + 0x100) + iVar6);
          if (*(int *)(*(int *)(iVar3 + 0x100) + iVar6) != 0) {
            piVar7 = (int *)MaskedLinkOrBias(0xffffffff);
            *piVar7 = *piVar10;
            *(int *)(*piVar10 + 4) = piVar10[1];
            *piVar10 = 0;
            piVar10[1] = 0;
          }
          iVar4 = *(int *)(iVar3 + 0x104);
          *piVar10 = iVar4;
          piVar10[1] = *(int *)(iVar4 + 4);
          *(int *)(iVar4 + 4) = iVar6;
          *(int **)(iVar3 + 0x104) = piVar10;
          CMapChunk_SetFlagOnChains();
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 <= iVar1);
    }
  }
  return;
}

