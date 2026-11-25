
void __fastcall Contour_BuildModePairBandRecords(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  
  local_38 = (int *)(param_1 + 0x40);
  puVar7 = *(uint **)(param_1 + 0x44);
  local_18 = 1;
  local_24 = 1;
  StoreModePairIntoRecord1cAnd20();
  local_28 = 1;
  do {
    puVar4 = *(uint **)(param_1 + 0x2c);
    puVar13 = puVar4 + *(int *)(param_1 + 0x28);
    local_10 = 0;
    local_c = (uint *)0x0;
    local_14 = (uint *)0x0;
    local_2c = 32000;
    local_30 = 0xffff8300;
    for (; puVar4 < puVar13; puVar4 = puVar4 + 1) {
      puVar10 = (uint *)*puVar4;
      uVar5 = puVar10[7];
      bVar1 = false;
      uVar8 = 32000;
      uVar3 = 0xffff8300;
      if ((int)uVar5 < (int)local_2c) {
        local_2c = uVar5;
        local_c = puVar10;
      }
      if ((int)local_30 < (int)uVar5) {
        local_30 = uVar5;
        local_14 = puVar10;
      }
      if (puVar10 != (uint *)puVar10[0xe]) {
        uVar5 = ((uint *)puVar10[0xe])[10];
        if ((int)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        puVar9 = puVar10;
        if (uVar5 == local_18) {
          uVar5 = puVar10[10];
          if ((int)uVar5 < 0) {
            uVar5 = -uVar5;
          }
          if (uVar5 == local_18) {
            do {
              puVar9 = (uint *)puVar9[0xe];
              uVar5 = puVar9[10];
              if ((int)uVar5 < 0) {
                uVar5 = -uVar5;
              }
              if (uVar5 != local_18) {
                puVar9 = (uint *)puVar9[0xd];
                break;
              }
            } while (puVar9 != puVar10);
          }
        }
        bVar2 = false;
        puVar10 = puVar9;
        do {
          if (bVar1) {
            uVar5 = puVar10[7];
            if ((int)uVar5 < (int)uVar8) {
              uVar8 = uVar5;
            }
            if ((int)uVar3 < (int)uVar5) {
              uVar3 = uVar5;
            }
            if ((puVar10[10] != local_24) || (puVar10 == puVar9)) {
              puVar7[5] = (int)(uVar3 + uVar8) >> 1;
              puVar7[3] = (uint)puVar10;
              if (((*puVar10 | *(uint *)puVar7[2]) & 3) != 0) {
                *puVar7 = *puVar7 | 1;
              }
              uVar3 = puVar10[8];
              uVar5 = ((uint *)puVar7[2])[8];
              uVar8 = uVar3;
              if ((int)uVar5 < (int)uVar3) {
                uVar8 = uVar5;
              }
              if ((int)uVar3 < (int)uVar5) {
                uVar3 = uVar5;
              }
              local_10 = local_10 + 1;
              puVar7[6] = uVar8;
              puVar7[7] = uVar3;
              bVar1 = false;
              puVar7 = puVar7 + 0xe;
              goto LAB_007e3574;
            }
          }
          else {
LAB_007e3574:
            if (puVar10 == puVar9) {
              if (bVar2) break;
              bVar2 = true;
            }
          }
          if (!bVar1) {
            uVar5 = puVar10[10];
            uVar11 = uVar5;
            if ((int)uVar5 < 0) {
              uVar11 = -uVar5;
            }
            if (uVar11 == local_18) {
              puVar12 = puVar7;
              for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              puVar7[1] = uVar5;
              *puVar7 = 0;
              uVar3 = puVar10[7];
              puVar7[4] = (uint)puVar4;
              puVar7[2] = (uint)puVar10;
              puVar7[3] = (uint)puVar10;
              bVar1 = true;
              if (puVar10 == local_14) {
                local_14 = (uint *)0x0;
              }
              uVar8 = uVar3;
              local_24 = uVar5;
              if (puVar10 == local_c) {
                local_c = (uint *)0x0;
              }
            }
          }
          puVar10 = (uint *)puVar10[0xd];
        } while( true );
      }
    }
    if (local_28 == 0) {
      uVar5 = *(uint *)(param_1 + 0x20);
      uVar3 = *(int *)(param_1 + 0x1c) * 0x3c + uVar5;
      local_20 = 32000;
      local_1c = 0xffff8300;
      local_c = (uint *)0x0;
      local_14 = (uint *)0x0;
      if (uVar5 < uVar3) {
        do {
          uVar8 = *(uint *)(uVar5 + 0xc);
          if ((int)uVar8 < (int)local_20) {
            local_20 = uVar8;
            local_c = (uint *)uVar5;
          }
          if ((int)local_1c < (int)uVar8) {
            local_1c = uVar8;
            local_14 = (uint *)uVar5;
          }
          uVar5 = uVar5 + 0x3c;
        } while (uVar5 < uVar3);
        if (local_c != (uint *)0x0) {
          puVar13 = puVar7;
          for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          *puVar7 = 0;
          puVar7[1] = local_24;
          puVar7[2] = (uint)local_c;
          puVar7[3] = (uint)local_c;
          local_10 = local_10 + 1;
          puVar7[5] = local_20;
          puVar7 = puVar7 + 0xe;
        }
        if (local_14 != (uint *)0x0) {
          puVar13 = puVar7;
          for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          *puVar7 = 0;
          puVar7[5] = local_1c;
          local_10 = local_10 + 1;
          puVar7[1] = local_24;
          puVar7[2] = (uint)local_14;
          puVar7[3] = (uint)local_14;
        }
      }
    }
    *local_38 = local_10;
    puVar7 = *(uint **)(param_1 + 0x4c);
    local_38 = (int *)(param_1 + 0x48);
    local_18 = 2;
    StoreModePairIntoRecord1cAnd20();
    local_28 = local_28 + -1;
    if (local_28 < 0) {
      return;
    }
  } while( true );
}

