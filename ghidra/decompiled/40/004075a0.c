
/* re-world.md: Segment count */

undefined4 __fastcall SegmentCount(uint param_1,uint param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  float local_50 [9];
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  puVar8 = &stack0xffffff98;
  local_c = SegmentCount_FindStride4c();
  if (local_c != 0) {
    if (param_1 < DAT_00882b54) {
      iVar7 = *(int *)(param_1 * 0x10 + 4 + DAT_00882b58);
    }
    else {
      iVar7 = 0;
    }
    if (iVar7 != 0) {
      uVar5 = (int)(param_2 + 1) % iVar7;
      if (param_1 < DAT_00882b54) {
        iVar7 = param_1 * 0x10 + DAT_00882b58;
        uVar10 = *(uint *)(iVar7 + 4);
        if (param_2 < uVar10) {
          iVar7 = *(int *)(iVar7 + 8);
          iVar9 = *(int *)(iVar7 + param_2 * 4);
          if (((0 < *(int *)(DAT_00882b68 + iVar9 * 8)) &&
              (iVar9 = *(int *)(DAT_00882b68 + iVar9 * 8 + 4), 0 < iVar9)) && (uVar5 < uVar10)) {
            piVar1 = (int *)(DAT_00882b68 + *(int *)(iVar7 + uVar5 * 4) * 8);
            iVar7 = *piVar1;
            if ((0 < iVar7) && (0 < piVar1[1])) {
              if ((iVar9 < 0) || (DAT_00c0d6b0 < iVar9)) {
                iVar9 = 0;
              }
              else {
                iVar9 = *(int *)(DAT_00c0d6ac + iVar9 * 4);
              }
              if ((iVar7 < 0) || (DAT_00c0d6b0 < iVar7)) {
                iVar7 = 0;
              }
              else {
                iVar7 = *(int *)(DAT_00c0d6ac + iVar7 * 4);
              }
              if ((iVar9 != 0) && (iVar7 != 0)) {
                local_20 = *(undefined4 *)(iVar9 + 0x14);
                local_24 = *(undefined4 *)(iVar9 + 0x10);
                local_1c = 0;
                local_14 = *(float *)(iVar7 + 0x14);
                local_18 = *(float *)(iVar7 + 0x10);
                local_10 = 0.0;
                local_8 = local_20;
                cVar3 = Stride34_WriteScaledTexel(local_24,local_20,&local_20);
                if ((cVar3 != '\0') &&
                   (cVar3 = Stride34_WriteScaledTexel(local_18,local_14,&local_14), cVar3 != '\0')) {
                  Crt_chkstk_Probe();
                  iVar7 = 0xc;
                  do {
                    if (puVar8 != (undefined1 *)0x0) {
                      SegmentCount_Splat3(0);
                    }
                    puVar8 = puVar8 + 0xc;
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                  uVar5 = 0;
                  pfVar4 = (float *)(local_c + 0x28);
                  pfVar6 = local_50;
                  do {
                    if ((pfVar4[-8] < DAT_007ffd74 != (pfVar4[-8] == DAT_007ffd74)) &&
                       (*pfVar4 < DAT_007ffd74 != (*pfVar4 == DAT_007ffd74))) break;
                    local_50[8] = pfVar4[-8];
                    fVar2 = *pfVar4;
                    *pfVar6 = local_50[8];
                    local_2c = fVar2;
                    pfVar6[1] = fVar2;
                    local_28 = 0;
                    uVar5 = uVar5 + 1;
                    pfVar4 = pfVar4 + 1;
                    pfVar6[2] = 0.0;
                    pfVar6 = pfVar6 + 3;
                  } while (uVar5 < 8);
                  iVar7 = uVar5 * 3;
                  local_50[iVar7 + 3] = local_18;
                  local_50[iVar7 + 4] = local_14;
                  local_50[iVar7 + 5] = local_10;
                  iVar7 = uVar5 * 3;
                  local_50[iVar7] = local_18;
                  local_50[iVar7 + 1] = local_14;
                  local_50[iVar7 + 2] = local_10;
                  SegmentCount_ZeroTailSetVtable();
                  local_50[7] = 1.4013e-45;
                  TaxiArcLength(&stack0xffffff98,uVar5 + 4);
                  local_8 = TheTruncateItCalls();
                  if (local_8 < 1) {
                    local_8 = 1;
                  }
                  uVar5 = local_8 * 4 + 0xc;
                  if (DAT_008828e4 < uVar5) {
                    DYNAMICELEMENTVERT_Reserve(uVar5 - DAT_008828e4,1);
                    if (DAT_008828e4 < uVar5) {
                      iVar7 = DAT_008828e4 * 0x18;
                      iVar9 = uVar5 - DAT_008828e4;
                      do {
                        if (iVar7 + DAT_008828e8 != 0) {
                          SegmentCount_ZeroSixDwords();
                        }
                        iVar7 = iVar7 + 0x18;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  else {
                    uVar10 = uVar5;
                    if (uVar5 < DAT_008828e4) {
                      do {
                        RetOnly_17();
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < DAT_008828e4);
                    }
                  }
                  DAT_008828e4 = uVar5;
                  SegmentCount_WriteEightQuads();
                  LoadingScreenRibbon_FillVertices();
                  SMem3_FreeField8TagM();
                  NTempest_C3Vector_FreeStorage();
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

