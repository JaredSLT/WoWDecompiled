
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Particle_WriteRampQuadsDepthOrNot(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_c;
  
  if ((*(byte *)(param_1 + 0x1ac) & 0x10) == 0) {
    uVar11 = 0;
    if (DAT_00cf5b60 != 0) {
      do {
        if (*(int *)(param_1 + 0x28) == 0) {
          iVar8 = *(int *)(param_1 + 0x3c);
          iVar5 = 5;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x4c);
          iVar5 = 6;
        }
        Particle_WriteRampQuadOrReturn0((*(int *)(*(int *)(param_1 + 0x5c) + uVar11 * 4) << iVar5) + iVar8,param_2);
        uVar11 = uVar11 + 1;
      } while (uVar11 < DAT_00cf5b60);
    }
  }
  else {
    local_c = 0;
    if (*(int *)(param_1 + 100) != 0) {
      do {
        if (*(int *)(param_1 + 0x28) == 0) {
          iVar8 = *(int *)(param_1 + 0x3c);
          iVar5 = 5;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x4c);
          iVar5 = 6;
        }
        pfVar6 = (float *)((*(int *)(*(int *)(param_1 + 0x5c) + local_c * 4) << iVar5) + iVar8);
        fVar3 = DAT_00cf5b70 * *pfVar6 + _DAT_00cf5b80 * pfVar6[1] + _DAT_00cf5b90 * pfVar6[2] +
                _DAT_00cf5ba0;
        OctetPairBuf_GrowAndFillCopies(0,1);
        uVar11 = DAT_00cf58e4 - 1;
        while (1 < uVar11) {
          uVar10 = uVar11 >> 1;
          puVar1 = (undefined4 *)(DAT_00cf58d4 + uVar10 * 8);
          if (fVar3 < *(float *)(DAT_00cf58d4 + uVar10 * 8)) break;
          *(undefined4 *)(DAT_00cf58d4 + uVar11 * 8) = *puVar1;
          *(undefined4 *)(DAT_00cf58d4 + 4 + uVar11 * 8) = puVar1[1];
          uVar11 = uVar10;
        }
        *(float *)(DAT_00cf58d4 + uVar11 * 8) = fVar3;
        *(float **)(DAT_00cf58d4 + 4 + uVar11 * 8) = pfVar6;
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 100));
    }
    if (DAT_00cf5b60 != 0) {
      local_c = DAT_00cf5b60;
      do {
        uVar2 = *(undefined4 *)(DAT_00cf58d4 + 0xc);
        fVar3 = *(float *)(DAT_00cf58d4 + -8 + DAT_00cf58e4 * 8);
        uVar4 = *(undefined4 *)(DAT_00cf58d4 + -4 + DAT_00cf58e4 * 8);
        if (DAT_00cf58e4 != 0) {
          Pair8_EraseSpanAt1c(DAT_00cf58e4 - 1,1);
        }
        if (1 < DAT_00cf58e4) {
          uVar10 = DAT_00cf58e4 - 1;
          uVar9 = uVar10 >> 1;
          uVar11 = 1;
          if (uVar9 != 0) {
            do {
              uVar7 = uVar11 * 2;
              if ((uVar7 < uVar10) &&
                 (*(float *)(DAT_00cf58d4 + uVar11 * 0x10) <=
                  *(float *)(DAT_00cf58d4 + 8 + uVar11 * 0x10))) {
                uVar7 = uVar7 + 1;
              }
              pfVar6 = (float *)(DAT_00cf58d4 + uVar7 * 8);
              if (*pfVar6 <= fVar3) break;
              *(float *)(DAT_00cf58d4 + uVar11 * 8) = *pfVar6;
              *(float *)(DAT_00cf58d4 + 4 + uVar11 * 8) = pfVar6[1];
              uVar11 = uVar7;
            } while (uVar7 <= uVar9);
          }
          *(float *)(DAT_00cf58d4 + uVar11 * 8) = fVar3;
          *(undefined4 *)(DAT_00cf58d4 + 4 + uVar11 * 8) = uVar4;
        }
        Particle_WriteRampQuadOrReturn0(uVar2,param_2);
        local_c = local_c - 1;
      } while (local_c != 0);
    }
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_2 + 0x20) / *(uint *)(param_1 + 0x9c);
  return;
}

