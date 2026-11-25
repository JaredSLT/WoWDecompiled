
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CLightning_RebuildMeshIfDirty(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  int iStack00000004;
  
  uVar11 = *(uint *)(param_1 + 0x70);
  if ((uVar11 & 2) != 0) {
    if (*(float *)(param_1 + 0x28) == DAT_007ffd74) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    else {
      fVar12 = (float10)thunk___cintrindisp2();
      *(float *)(param_1 + 0x60) = (float)fVar12;
    }
    if ((uVar11 & 1) != 0) {
      CLightning_FillJaggedPoints(param_1 + 0x30);
      iVar10 = *(int *)(param_1 + 0x34);
      uVar11 = iVar10 * 2;
      fVar4 = _DAT_007ff9d8 / (float)(uVar11 - 2);
      if (uVar11 - *(int *)(param_1 + 0x4c) != 0) {
        if (uVar11 - *(int *)(param_1 + 0x40) != 0) {
          if (uVar11 == 0) {
            NTempest_C3Vector_DeletingDtor(0);
            *(undefined4 *)(param_1 + 0x3c) = 0;
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(undefined4 *)(param_1 + 0x44) = 0;
          }
          else {
            C3Vector_SetCapacity(uVar11);
            uVar7 = *(uint *)(param_1 + 0x40);
            if (uVar7 < uVar11) {
              iVar9 = uVar7 * 0xc;
              iStack00000004 = uVar11 - uVar7;
              do {
                if (*(int *)(param_1 + 0x44) + iVar9 != 0) {
                  SegmentCount_Splat3(0);
                }
                iVar9 = iVar9 + 0xc;
                iStack00000004 = iStack00000004 + -1;
              } while (iStack00000004 != 0);
            }
            *(uint *)(param_1 + 0x40) = uVar11;
          }
        }
        if (uVar11 - *(int *)(param_1 + 0x4c) != 0) {
          if (uVar11 == 0) {
            C2Vector_SkyCloud_ScalarDtor(0);
            *(undefined4 *)(param_1 + 0x48) = 0;
            *(undefined4 *)(param_1 + 0x4c) = 0;
            *(undefined4 *)(param_1 + 0x50) = 0;
          }
          else {
            C2Vector_SetCapacity(uVar11);
            for (uVar7 = *(uint *)(param_1 + 0x4c); uVar7 < uVar11; uVar7 = uVar7 + 1) {
              puVar2 = (undefined4 *)(*(int *)(param_1 + 0x50) + uVar7 * 8);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0;
                puVar2[1] = 0;
              }
            }
            *(uint *)(param_1 + 0x4c) = uVar11;
          }
        }
        if (uVar11 - *(int *)(param_1 + 0x58) != 0) {
          if (uVar11 == 0) {
            SMem3_FreeLockedAlways1_50(0);
            *(undefined4 *)(param_1 + 0x54) = 0;
            *(undefined4 *)(param_1 + 0x58) = 0;
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          else {
            UshortBuf_SetCapacityCopy2(uVar11);
            *(uint *)(param_1 + 0x58) = uVar11;
          }
        }
        uVar7 = 0;
        if (uVar11 != 0) {
          do {
            iVar9 = *(int *)(param_1 + 0x50);
            fVar3 = (float)uVar7 * fVar4;
            *(float *)(iVar9 + uVar7 * 8) = fVar3;
            *(undefined4 *)(iVar9 + 4 + uVar7 * 8) = 0;
            iVar9 = *(int *)(param_1 + 0x50);
            *(float *)(iVar9 + 8 + uVar7 * 8) = fVar3;
            *(undefined4 *)(iVar9 + 0xc + uVar7 * 8) = 0x3f800000;
            *(short *)(*(int *)(param_1 + 0x5c) + uVar7 * 2) = (short)uVar7;
            *(short *)(*(int *)(param_1 + 0x5c) + 2 + uVar7 * 2) = (short)uVar7 + 1;
            uVar7 = uVar7 + 2;
          } while (uVar7 < uVar11);
        }
        iVar9 = *(int *)(param_1 + 0x50);
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0xc) = 0x3f000000;
        puVar2 = *(undefined4 **)(param_1 + 0x50);
        *puVar2 = 0;
        puVar2[1] = 0x3f000000;
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x50) + -8 + iVar10 * 0x10);
        *puVar2 = 0x3f800000;
        puVar2[1] = 0x3f000000;
        iVar9 = *(int *)(param_1 + 0x50);
        *(undefined4 *)(iVar9 + -0x10 + iVar10 * 0x10) = 0x3f800000;
        *(undefined4 *)(iVar9 + -0xc + iVar10 * 0x10) = 0x3f000000;
      }
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xfffffffe;
    }
    if ((DAT_00cf584c & 1) == 0) {
      DAT_00cf584c = DAT_00cf584c | 1;
      _DAT_00cf5854 = 0;
      _DAT_00cf5858 = 0;
      DAT_00cf585c = 0;
      Crt_AtexitMapOnexitResult(NTempest_C3Vector_FreeStatic);
    }
    iVar10 = *(int *)(param_1 + 0x34);
    CLightning_FillJaggedPoints(&DAT_00cf5854);
    if (1 < iVar10 - 1U) {
      iVar9 = 0xc;
      iVar10 = iVar10 + -2;
      do {
        pfVar1 = (float *)(iVar9 + DAT_00cf585c);
        fVar4 = *(float *)(iVar9 + 4 + DAT_00cf585c) * _DAT_008029b0;
        fVar3 = *(float *)(iVar9 + 8 + DAT_00cf585c) * _DAT_008029b0;
        pfVar8 = (float *)(*(int *)(param_1 + 0x38) + iVar9);
        iVar9 = iVar9 + 0xc;
        iVar10 = iVar10 + -1;
        fVar5 = pfVar8[1] * _DAT_008012cc;
        fVar6 = pfVar8[2] * _DAT_008012cc;
        *pfVar8 = *pfVar8 * _DAT_008012cc + *pfVar1 * _DAT_008029b0;
        pfVar8[1] = fVar5 + fVar4;
        pfVar8[2] = fVar6 + fVar3;
      } while (iVar10 != 0);
    }
  }
  return;
}

