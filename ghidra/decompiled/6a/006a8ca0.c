
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall MapGrid_LinkChunkDcOrF4IfZLe58(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 local_1c;
  
  local_1c = 0;
  if (DAT_00c9e384 != 0) {
    return 0;
  }
  iVar1 = (int)ROUND(_DAT_00810a60 * -(*(float *)(param_1 + 0x48) - _DAT_007ffab4) - _DAT_0086aa24);
  fVar5 = _DAT_00810a60 * -(*(float *)(param_1 + 0x44) - _DAT_007ffab4) - _DAT_0086aa24;
  uVar2 = (uint)ROUND(_DAT_00810a60 * -(*(float *)(param_1 + 0x54) - _DAT_007ffab4) - _DAT_0086aa24)
  ;
  DAT_00c9e384 = 0;
  for (uVar8 = (uint)ROUND(_DAT_00810a60 * -(*(float *)(param_1 + 0x50) - _DAT_007ffab4) -
                           _DAT_0086aa24); (int)uVar8 <= (int)ROUND(fVar5); uVar8 = uVar8 + 1) {
    if ((int)uVar2 <= iVar1) {
      uVar10 = uVar2;
      do {
        if ((((&DAT_00c96318)[((int)uVar10 >> 4 & 0x3fU) + ((int)uVar8 >> 4 & 0x3fU) * 0x40] != 0)
            && (iVar3 = *(int *)((&DAT_00c96318)
                                 [((int)uVar10 >> 4 & 0x3fU) + ((int)uVar8 >> 4 & 0x3fU) * 0x40] +
                                 0x278 + ((uVar8 & 0xf) * 0x10 + (uVar10 & 0xf)) * 4), iVar3 != 0))
           && (*(float *)(iVar3 + 0x4c) <= *(float *)(param_1 + 0x58))) {
          iVar6 = MapObj_AllocNodeInc0eLink1c();
          *(int *)(iVar6 + 8) = iVar3;
          if ((*(uint *)(param_1 + 8) & 0x20) == 0) {
            if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
              piVar9 = (int *)(*(int *)(iVar3 + 0xdc) + iVar6);
              if (*(int *)(*(int *)(iVar3 + 0xdc) + iVar6) != 0) {
                piVar7 = (int *)MaskedLinkOrBias(0xffffffff);
                *piVar7 = *piVar9;
                *(int *)(*piVar9 + 4) = piVar9[1];
                *piVar9 = 0;
                piVar9[1] = 0;
              }
              iVar4 = *(int *)(iVar3 + 0xe0);
              *piVar9 = iVar4;
              piVar9[1] = *(int *)(iVar4 + 4);
              *(int *)(iVar4 + 4) = iVar6;
              *(int **)(iVar3 + 0xe0) = piVar9;
            }
          }
          else {
            piVar9 = (int *)(*(int *)(iVar3 + 0xf4) + iVar6);
            if (*(int *)(*(int *)(iVar3 + 0xf4) + iVar6) != 0) {
              piVar7 = (int *)MaskedLinkOrBias(0xffffffff);
              *piVar7 = *piVar9;
              *(int *)(*piVar9 + 4) = piVar9[1];
              *piVar9 = 0;
              piVar9[1] = 0;
            }
            iVar4 = *(int *)(iVar3 + 0xf8);
            *piVar9 = iVar4;
            piVar9[1] = *(int *)(iVar4 + 4);
            *(int *)(iVar4 + 4) = iVar6;
            *(int **)(iVar3 + 0xf8) = piVar9;
          }
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 2;
          local_1c = 1;
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 <= iVar1);
    }
  }
  return local_1c;
}

