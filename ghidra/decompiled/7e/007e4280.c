
void __fastcall AF_SnapLinkedEdgeSteps(int param_1)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int local_1c;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  local_c = *(uint **)(iVar1 + 0x34);
  puVar7 = local_c + *(int *)(iVar1 + 0x30) * 0xc;
  local_10 = 1;
  do {
    local_8 = (uint *)0x0;
    local_1c = 0;
    if ((DAT_00cf61cc == 0) || (local_10 != 0)) {
      if (DAT_00cf61c8 == 0) {
        puVar9 = local_c;
        if (local_10 != 0) {
          for (; puVar9 < puVar7; puVar9 = puVar9 + 0xc) {
            if ((*puVar9 & 4) == 0) {
              puVar3 = (uint *)puVar9[0xb];
              puVar8 = (uint *)puVar9[7];
              puVar5 = puVar9;
              if (((puVar3 != (uint *)0x0) ||
                  ((puVar8 != (uint *)0x0 &&
                   (puVar3 = (uint *)puVar8[0xb], puVar5 = puVar8, puVar8 = puVar9,
                   puVar3 != (uint *)0x0)))) && (puVar5 != (uint *)0x0)) {
                puVar5[6] = *puVar3;
                *puVar5 = *puVar5 | 4;
                if ((puVar8 != (uint *)0x0) && (puVar8[0xb] == 0)) {
                  SnapDelta_StoreSignedStep18(puVar8,local_10);
                  *puVar8 = *puVar8 | 4;
                }
                if (local_8 == (uint *)0x0) {
                  local_8 = puVar9;
                }
              }
            }
          }
        }
      }
      else if (local_10 != 0) goto LAB_007e44bd;
      puVar9 = local_c;
      if (local_c < puVar7) {
        do {
          if ((*puVar9 & 4) == 0) {
            puVar8 = (uint *)puVar9[7];
            if (puVar8 == (uint *)0x0) {
              local_1c = local_1c + 1;
            }
            else if ((puVar8[0xb] == 0) && (puVar9 <= puVar8)) {
              bVar2 = false;
              if (local_8 == (uint *)0x0) {
                uVar6 = puVar9[5] + 0x20 & 0xffffffc0;
                local_8 = puVar9;
              }
              else {
                uVar6 = ((puVar9[5] - local_8[5]) + 0x20 & 0xffffffc0) + local_8[6];
              }
              *puVar9 = *puVar9 | 4;
              puVar9[6] = uVar6;
              if ((local_c < puVar9) && ((int)uVar6 < (int)puVar9[-6])) {
                puVar9[6] = puVar9[-6];
                bVar2 = true;
              }
              SnapDelta_StoreSignedStep18(puVar8,local_10);
              if ((puVar8 + 0xc < puVar7) && ((puVar8[0xc] & 4) != 0)) {
                iVar4 = puVar8[0x12] - puVar8[6];
                if ((iVar4 < 0) && (puVar8[6] = puVar8[6] + iVar4, !bVar2)) {
                  puVar9[6] = puVar9[6] + iVar4;
                }
              }
              *puVar8 = *puVar8 | 4;
            }
            else {
              SnapDelta_StoreSignedStep18(puVar9,local_10);
              *puVar9 = *puVar9 | 4;
            }
          }
          puVar9 = puVar9 + 0xc;
        } while (puVar9 < puVar7);
        if (local_1c != 0) {
          puVar9 = local_c + 5;
          do {
            puVar8 = puVar9 + -5;
            if ((puVar9[-5] & 4) == 0) {
              if (puVar9[3] == 0) {
                if (local_8 == (uint *)0x0) {
                  puVar9[1] = *puVar9 + 0x20 & 0xffffffc0;
                  local_8 = puVar8;
                }
                else {
                  puVar9[1] = ((*puVar9 - local_8[5]) + 0x20 & 0xffffffc0) + local_8[6];
                }
              }
              else {
                StoreSignedDelta14IntoField18(puVar8);
              }
              *puVar8 = *puVar8 | 4;
              if ((local_c < puVar9 + -5) && ((int)puVar9[1] < (int)puVar9[-0xb])) {
                puVar9[1] = puVar9[-0xb];
              }
              if (((puVar9 + 7 < puVar7) && ((puVar9[7] & 4) != 0)) &&
                 ((int)puVar9[0xd] < (int)puVar9[1])) {
                puVar9[1] = puVar9[0xd];
              }
            }
            puVar8 = puVar9 + 7;
            puVar9 = puVar9 + 0xc;
          } while (puVar8 < puVar7);
        }
      }
    }
LAB_007e44bd:
    local_c = *(uint **)(iVar1 + 0x3c);
    puVar7 = local_c + *(int *)(iVar1 + 0x38) * 0xc;
    local_10 = local_10 + -1;
    if (local_10 < 0) {
      return;
    }
  } while( true );
}

