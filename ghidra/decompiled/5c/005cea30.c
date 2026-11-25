
/* graphics.md: named as code in this sentence */

void FontGlyph_WriteOutlineCoverage(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int extraout_ECX;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  ushort local_d824 [9216];
  ushort local_9024 [8959];
  ushort auStack_4a26 [256];
  ushort uStack_4826;
  undefined4 local_4824;
  ushort auStack_4626 [8965];
  short local_1c;
  uint local_14;
  ushort *puVar16;
  
  Crt_chkstk_Probe();
  iVar7 = *(int *)(extraout_ECX + 4);
  uVar8 = *(uint *)(iVar7 + 0x180);
  iVar11 = *param_1;
  puVar14 = &local_4824;
  for (iVar4 = 0x1200; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  puVar15 = local_9024;
  for (iVar4 = 0x1200; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar15[0] = 0;
    puVar15[1] = 0;
    puVar15 = puVar15 + 2;
  }
  uVar8 = uVar8 & 8;
  puVar15 = auStack_4626 + 2;
  if (uVar8 != 0) {
    puVar15 = auStack_4626 + 3;
  }
  puVar15 = puVar15 + param_1[9] * 0x100;
  puVar16 = local_9024 + ((int)puVar15 - (int)&local_4824 >> 1);
  iVar4 = param_1[3];
  if (iVar4 != 0) {
    uVar10 = param_1[2];
    iVar13 = param_1[7];
    do {
      uVar9 = 0;
      if (uVar10 != 0) {
        puVar5 = puVar16;
        do {
          bVar1 = *(byte *)(uVar9 + iVar11);
          if (bVar1 != 0) {
            *(undefined2 *)(((int)puVar15 - (int)puVar16) + (int)puVar5) = 1;
            *puVar5 = (ushort)bVar1;
          }
          uVar9 = uVar9 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar9 < uVar10);
      }
      puVar16 = puVar16 + 0x100;
      puVar15 = puVar15 + 0x100;
      iVar11 = iVar11 + iVar13;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar10 = *(uint *)(iVar7 + 0x178);
  uVar8 = (uint)(uVar8 != 0);
  local_14 = 0;
  if (uVar8 != 0xffffffff) {
    iVar7 = param_1[9];
    do {
      local_1c = (ushort)(local_14 != 0) * 2 + 2;
      uVar2 = (ushort)(local_14 != 0) * 2 + 1;
      for (uVar9 = ((int)(iVar7 - 1U) < 0) - 1 & iVar7 - 1U; uVar9 < uVar10; uVar9 = uVar9 + 1) {
        uVar3 = param_1[4];
        iVar11 = uVar9 * 0x100;
        uVar6 = 0;
        if (uVar3 != 0) {
          do {
            iVar4 = iVar11 + uVar6;
            iVar13 = iVar4 * 2;
            if ((uVar2 & *(ushort *)((int)&local_4824 + iVar13)) == 0) {
              if (uVar9 == 0) {
                if (uVar6 == 0) {
                  if (((uVar2 & local_4824._2_2_) == 0) &&
                     (uVar12 = auStack_4626[1], (uVar2 & auStack_4626[2]) == 0)) goto LAB_005cee21;
                }
                else if (uVar6 == uVar3 - 1) {
                  if (((uVar2 & (&uStack_4826)[uVar6]) == 0) && ((uVar2 & auStack_4626[uVar6]) == 0)
                     ) {
                    uVar12 = auStack_4626[uVar6 + 1];
LAB_005cee21:
                    if ((uVar2 & uVar12) == 0) goto LAB_005cee2c;
                  }
                }
                else if (((((uVar2 & (&uStack_4826)[uVar6]) == 0) &&
                          ((uVar2 & *(ushort *)((int)&local_4824 + uVar6 * 2 + 2)) == 0)) &&
                         ((uVar2 & auStack_4626[uVar6]) == 0)) &&
                        ((uVar2 & auStack_4626[uVar6 + 1]) == 0)) {
                  uVar12 = auStack_4626[uVar6 + 2];
                  goto LAB_005cee21;
                }
              }
              else if (uVar9 == uVar10 - 1) {
                if (uVar6 == 0) {
                  if (((uVar2 & auStack_4a26[uVar9 * 0x100 + 1]) == 0) &&
                     ((uVar2 & auStack_4a26[uVar9 * 0x100 + 2]) == 0)) {
                    uVar12 = *(ushort *)((int)&local_4824 + uVar9 * 0x200 + 2);
                    goto LAB_005cee21;
                  }
                }
                else if (uVar6 == uVar3 - 1) {
                  if (((uVar2 & (&uStack_4826)[iVar4]) == 0) &&
                     ((uVar2 & auStack_4a26[iVar11 + uVar6]) == 0)) {
                    uVar12 = auStack_4a26[iVar11 + uVar6 + 1];
                    goto LAB_005cee21;
                  }
                }
                else if ((((uVar2 & auStack_4a26[iVar11 + uVar6]) == 0) &&
                         ((uVar2 & auStack_4a26[iVar11 + uVar6 + 1]) == 0)) &&
                        (((uVar2 & auStack_4a26[iVar11 + uVar6 + 2]) == 0 &&
                         ((uVar2 & (&uStack_4826)[iVar4]) == 0)))) {
                  uVar12 = *(ushort *)((int)&local_4824 + iVar13 + 2);
                  goto LAB_005cee21;
                }
              }
              else if (uVar6 == 0) {
                if (((((uVar2 & auStack_4a26[uVar9 * 0x100 + 1]) == 0) &&
                     ((uVar2 & auStack_4a26[uVar9 * 0x100 + 2]) == 0)) &&
                    ((uVar2 & *(ushort *)((int)&local_4824 + uVar9 * 0x200 + 2)) == 0)) &&
                   ((uVar2 & auStack_4626[uVar9 * 0x100 + 2]) == 0)) {
                  uVar12 = auStack_4626[uVar9 * 0x100 + 1];
                  goto LAB_005cee21;
                }
              }
              else if (uVar6 == uVar3 - 1) {
                if ((((uVar2 & auStack_4a26[iVar11 + uVar6 + 1]) == 0) &&
                    ((uVar2 & auStack_4a26[iVar11 + uVar6]) == 0)) &&
                   (((uVar2 & (&uStack_4826)[iVar4]) == 0 && ((uVar2 & auStack_4626[iVar4]) == 0))))
                {
                  uVar12 = auStack_4626[iVar4 + 1];
                  goto LAB_005cee21;
                }
              }
              else if (((((((uVar2 & auStack_4a26[iVar11 + uVar6]) == 0) &&
                          ((uVar2 & auStack_4a26[iVar11 + uVar6 + 1]) == 0)) &&
                         ((uVar2 & auStack_4a26[iVar11 + uVar6 + 2]) == 0)) &&
                        (((uVar2 & (&uStack_4826)[iVar4]) == 0 &&
                         ((uVar2 & *(ushort *)((int)&local_4824 + iVar13 + 2)) == 0)))) &&
                       ((uVar2 & auStack_4626[iVar4]) == 0)) &&
                      ((uVar2 & auStack_4626[iVar4 + 1]) == 0)) {
                uVar12 = auStack_4626[iVar4 + 2];
                goto LAB_005cee21;
              }
              *(short *)((int)&local_4824 + iVar13) = local_1c;
            }
LAB_005cee2c:
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < uVar8 + 1);
  }
  puVar15 = local_d824;
  for (iVar7 = 0x1200; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar15[0] = 0;
    puVar15[1] = 0;
    puVar15 = puVar15 + 2;
  }
  uVar8 = 0;
  if (uVar10 != 0) {
    do {
      uVar9 = param_1[4];
      iVar7 = uVar8 * 0x100;
      uVar3 = 0;
      if (uVar9 != 0) {
        do {
          iVar11 = iVar7 + uVar3;
          uVar6 = (uint)(*(short *)((int)&local_4824 + iVar11 * 2) != 0);
          if (uVar8 == 0) {
            if (uVar3 == 0) {
              iVar4 = (uint)(auStack_4626[1] != 0) + (uint)(auStack_4626[2] != 0);
              uVar2 = local_4824._2_2_;
LAB_005cf120:
              iVar13 = (uVar2 != 0) + uVar6;
LAB_005cf128:
              iVar13 = iVar13 + iVar4;
            }
            else if (uVar3 == uVar9 - 1) {
              iVar13 = (auStack_4626[uVar3 + 1] != 0) + uVar6 +
                       (uint)((&uStack_4826)[uVar3] != 0) + (uint)(auStack_4626[uVar3] != 0);
            }
            else {
              iVar13 = (*(short *)((int)&local_4824 + uVar3 * 2 + 2) != 0) + uVar6 +
                       (uint)((&uStack_4826)[uVar3] != 0) + (uint)(auStack_4626[uVar3] != 0) +
                       (uint)(auStack_4626[uVar3 + 1] != 0) + (uint)(auStack_4626[uVar3 + 2] != 0);
            }
          }
          else {
            if (uVar8 == uVar10 - 1) {
              if (uVar3 != 0) {
                if (uVar3 != uVar9 - 1) {
                  iVar4 = (uint)(auStack_4a26[iVar7 + uVar3] != 0) +
                          (uint)(auStack_4a26[iVar7 + uVar3 + 1] != 0) +
                          (uint)(auStack_4a26[iVar7 + uVar3 + 2] != 0);
LAB_005cf107:
                  iVar4 = iVar4 + (uint)(*(short *)((int)&local_4824 + iVar11 * 2 + 2) != 0);
                  uVar2 = (&uStack_4826)[iVar11];
                  goto LAB_005cf120;
                }
                iVar13 = (uint)(auStack_4a26[iVar7 + uVar3] != 0) +
                         (uint)(auStack_4a26[iVar7 + uVar3 + 1] != 0);
LAB_005cf08f:
                iVar4 = ((&uStack_4826)[iVar11] != 0) + uVar6;
                goto LAB_005cf128;
              }
              uVar9 = (uint)(auStack_4a26[uVar8 * 0x100 + 1] != 0);
              uVar2 = auStack_4a26[uVar8 * 0x100 + 2];
            }
            else {
              if (uVar3 != 0) {
                if (uVar3 != uVar9 - 1) {
                  iVar4 = (uint)(auStack_4a26[iVar7 + uVar3] != 0) +
                          (uint)(auStack_4a26[iVar7 + uVar3 + 1] != 0) +
                          (uint)(auStack_4a26[iVar7 + uVar3 + 2] != 0) +
                          (uint)(auStack_4626[iVar11] != 0) + (uint)(auStack_4626[iVar11 + 1] != 0)
                          + (uint)(auStack_4626[iVar11 + 2] != 0);
                  goto LAB_005cf107;
                }
                iVar13 = (uint)(auStack_4a26[iVar7 + uVar3] != 0) +
                         (uint)(auStack_4a26[iVar7 + uVar3 + 1] != 0) +
                         (uint)(auStack_4626[iVar11] != 0) + (uint)(auStack_4626[iVar11 + 1] != 0);
                goto LAB_005cf08f;
              }
              uVar9 = (uint)(auStack_4a26[uVar8 * 0x100 + 1] != 0) +
                      (uint)(auStack_4a26[uVar8 * 0x100 + 2] != 0) +
                      (uint)(auStack_4626[uVar8 * 0x100 + 1] != 0);
              uVar2 = auStack_4626[uVar8 * 0x100 + 2];
            }
            iVar13 = (*(short *)((int)&local_4824 + uVar8 * 0x200 + 2) != 0) + uVar6 +
                     uVar9 + (uVar2 != 0);
          }
          uVar9 = param_1[4];
          uVar3 = uVar3 + 1;
          local_d824[iVar11] = (ushort)(byte)(&DAT_0080a8ec)[iVar13];
        } while (uVar3 < uVar9);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar10);
  }
  uVar8 = 0;
  if (uVar10 != 0) {
    iVar7 = 0;
    do {
      uVar10 = 0;
      iVar11 = iVar7;
      if (param_1[4] != 0) {
        do {
          if (*(short *)((int)&local_4824 + iVar11) == 0) {
            *(undefined2 *)(iVar11 + param_2) = 0;
          }
          else if (*(short *)((int)local_9024 + iVar11) == 0) {
            *(short *)(iVar11 + param_2) = *(short *)((int)local_d824 + iVar11) << 0xc;
          }
          else {
            uVar9 = (int)((uint)*(byte *)((int)local_9024 + iVar11) * 0xff) >> 0xc;
            *(ushort *)(iVar11 + param_2) =
                 (ushort)((((ushort)(*(short *)((int)local_d824 + iVar11) << 4) | uVar9) << 4 |
                          uVar9) << 4) | (ushort)uVar9;
          }
          uVar10 = uVar10 + 1;
          iVar11 = iVar11 + 2;
        } while (uVar10 < (uint)param_1[4]);
      }
      iVar7 = iVar7 + 0x200;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(*(int *)(extraout_ECX + 4) + 0x178));
  }
  return;
}

