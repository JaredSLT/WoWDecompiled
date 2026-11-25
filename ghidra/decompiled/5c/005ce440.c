
/* graphics.md: named as code in this sentence */

void FontAtlas_ExpandOutlineBits(int *param_1,ushort *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int extraout_ECX;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  ushort auStack_4a22 [256];
  ushort uStack_4822;
  undefined4 local_4820;
  ushort auStack_4622 [8969];
  uint uVar15;
  uint uVar16;
  
  Crt_chkstk_Probe();
  iVar10 = *param_1;
  uVar15 = param_1[9];
  uVar11 = *(uint *)(*(int *)(extraout_ECX + 4) + 0x180) & 8;
  puVar14 = &local_4820;
  for (iVar8 = 0x1200; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  puVar7 = auStack_4622 + 2;
  if (uVar11 != 0) {
    puVar7 = auStack_4622 + 3;
  }
  puVar7 = puVar7 + uVar15 * 0x100;
  iVar8 = param_1[3];
  if (iVar8 != 0) {
    uVar2 = param_1[2];
    iVar3 = param_1[7];
    do {
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          if ((*(char *)((uVar5 >> 3) + iVar10) >> (7 - ((byte)uVar5 & 7) & 0x1f) & 1U) == 0) {
            puVar7[uVar5] = 0;
          }
          else {
            puVar7[uVar5] = 1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      puVar7 = puVar7 + 0x100;
      iVar10 = iVar10 + iVar3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  uVar2 = *(uint *)(*(int *)(extraout_ECX + 4) + 0x178);
  uVar5 = param_1[4];
  uVar11 = (uint)(uVar11 != 0);
  uVar16 = 0;
  if (uVar11 != 0xffffffff) {
    do {
      uVar6 = uVar15;
      if ((uVar16 == 1) && (uVar15 != 0)) {
        uVar6 = uVar15 - 1;
      }
      for (; uVar6 < uVar2; uVar6 = uVar6 + 1) {
        iVar10 = uVar6 * 0x100;
        uVar9 = 0;
        if (uVar5 != 0) {
          do {
            uVar4 = 0;
            uVar13 = 0;
            if (uVar16 == 1) {
              if (*(short *)((int)&local_4820 + (iVar10 + uVar9) * 2) == 0) {
                uVar4 = 4;
                uVar13 = 2;
                goto LAB_005ce574;
              }
            }
            else {
              if (uVar16 == 0) {
                uVar4 = 1;
                uVar13 = 4;
              }
LAB_005ce574:
              if (uVar6 == 0) {
                if (uVar9 == 0) {
                  if (((uVar4 & local_4820._2_2_) == 0) &&
                     (uVar12 = auStack_4622[1], (uVar4 & auStack_4622[2]) == 0)) goto LAB_005ce818;
                }
                else if (uVar9 == uVar5 - 1) {
                  if (((uVar4 & (&uStack_4822)[uVar9]) == 0) && ((uVar4 & auStack_4622[uVar9]) == 0)
                     ) {
                    uVar12 = auStack_4622[uVar9 + 1];
LAB_005ce818:
                    if ((uVar4 & uVar12) == 0) goto LAB_005ce834;
                  }
                }
                else if (((((uVar4 & (&uStack_4822)[uVar9]) == 0) &&
                          ((uVar4 & *(ushort *)((int)&local_4820 + uVar9 * 2 + 2)) == 0)) &&
                         ((uVar4 & auStack_4622[uVar9]) == 0)) &&
                        ((uVar4 & auStack_4622[uVar9 + 1]) == 0)) {
                  uVar12 = auStack_4622[uVar9 + 2];
                  goto LAB_005ce818;
                }
              }
              else if (uVar6 == uVar2 - 1) {
                if (uVar9 == 0) {
                  if (((uVar4 & auStack_4a22[uVar6 * 0x100 + 1]) == 0) &&
                     ((uVar4 & auStack_4a22[uVar6 * 0x100 + 2]) == 0)) {
                    uVar12 = *(ushort *)((int)&local_4820 + uVar6 * 0x200 + 2);
                    goto LAB_005ce818;
                  }
                }
                else if (uVar9 == uVar5 - 1) {
                  if (((uVar4 & (&uStack_4822)[iVar10 + uVar9]) == 0) &&
                     ((uVar4 & auStack_4a22[iVar10 + uVar9]) == 0)) {
                    uVar12 = auStack_4a22[iVar10 + uVar9 + 1];
                    goto LAB_005ce818;
                  }
                }
                else if ((((uVar4 & auStack_4a22[iVar10 + uVar9]) == 0) &&
                         ((uVar4 & auStack_4a22[iVar10 + uVar9 + 1]) == 0)) &&
                        (((uVar4 & auStack_4a22[iVar10 + uVar9 + 2]) == 0 &&
                         ((uVar4 & (&uStack_4822)[iVar10 + uVar9]) == 0)))) {
                  uVar12 = *(ushort *)((int)&local_4820 + (iVar10 + uVar9) * 2 + 2);
                  goto LAB_005ce818;
                }
              }
              else if (uVar9 == 0) {
                if (((((uVar4 & auStack_4a22[uVar6 * 0x100 + 1]) == 0) &&
                     ((uVar4 & auStack_4a22[uVar6 * 0x100 + 2]) == 0)) &&
                    ((uVar4 & *(ushort *)((int)&local_4820 + uVar6 * 0x200 + 2)) == 0)) &&
                   ((uVar4 & auStack_4622[uVar6 * 0x100 + 2]) == 0)) {
                  uVar12 = auStack_4622[uVar6 * 0x100 + 1];
                  goto LAB_005ce818;
                }
              }
              else if (uVar9 == uVar5 - 1) {
                if ((((uVar4 & auStack_4a22[iVar10 + uVar9 + 1]) == 0) &&
                    ((uVar4 & auStack_4a22[iVar10 + uVar9]) == 0)) &&
                   ((iVar8 = iVar10 + uVar9, (uVar4 & (&uStack_4822)[iVar8]) == 0 &&
                    ((uVar4 & auStack_4622[iVar8]) == 0)))) {
                  uVar12 = auStack_4622[iVar8 + 1];
                  goto LAB_005ce818;
                }
              }
              else if ((((uVar4 & auStack_4a22[iVar10 + uVar9]) == 0) &&
                       ((uVar4 & auStack_4a22[iVar10 + uVar9 + 1]) == 0)) &&
                      ((uVar4 & auStack_4a22[iVar10 + uVar9 + 2]) == 0)) {
                iVar8 = iVar10 + uVar9;
                if ((((uVar4 & (&uStack_4822)[iVar8]) == 0) &&
                    ((uVar4 & *(ushort *)((int)&local_4820 + iVar8 * 2 + 2)) == 0)) &&
                   (((uVar4 & auStack_4622[iVar8]) == 0 && ((uVar4 & auStack_4622[iVar8 + 1]) == 0))
                   )) {
                  uVar12 = auStack_4622[iVar8 + 2];
                  goto LAB_005ce818;
                }
              }
              if (*(short *)((int)&local_4820 + (uVar9 + iVar10) * 2) != 1) {
                *(undefined2 *)((int)&local_4820 + (uVar9 + iVar10) * 2) = uVar13;
              }
            }
LAB_005ce834:
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar5);
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar11 + 1);
  }
  puVar14 = &local_4820;
  uVar15 = 0;
  if (uVar2 != 0) {
    do {
      uVar11 = 0;
      if (uVar5 != 0) {
        puVar7 = param_2;
        do {
          sVar1 = *(short *)(((int)puVar14 - (int)param_2) + (int)puVar7);
          if (sVar1 == 1) {
            *puVar7 = 0xffff;
          }
          else if (sVar1 == 2) {
            *puVar7 = 0x7000;
          }
          else {
            *puVar7 = (sVar1 != 4) - 1 & 0xf000;
          }
          uVar5 = param_1[4];
          uVar11 = uVar11 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar11 < uVar5);
      }
      puVar14 = puVar14 + 0x80;
      param_2 = param_2 + 0x100;
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)(*(int *)(extraout_ECX + 4) + 0x178));
  }
  return;
}

