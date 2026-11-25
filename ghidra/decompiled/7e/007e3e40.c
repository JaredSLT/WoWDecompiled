
void __fastcall MulFix_InsertSortSpanGroups(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  byte *pbVar11;
  int local_2c;
  int *local_28;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  uVar7 = *(uint *)(param_1 + 0x44);
  piVar5 = *(int **)(param_1 + 0x34);
  local_1c = *(int *)(param_1 + 0x40) * 0x38 + uVar7;
  local_28 = (int *)(param_1 + 0x30);
  local_10 = 1;
  local_2c = 2;
  do {
    local_20 = Fixed16_MulFix();
    local_8 = piVar5;
    if (0x10 < local_20) {
      local_20 = 0x10;
    }
    for (; uVar7 < local_1c; uVar7 = uVar7 + 0x38) {
      piVar4 = piVar5;
      if (piVar5 < local_8) {
        do {
          piVar10 = piVar4;
          iVar2 = Fixed16_MulFix();
          if (iVar2 < local_20) {
            *(int *)(uVar7 + 0x24) = piVar10[2];
            *(uint *)(piVar10[3] + 0x24) = uVar7;
            piVar10[3] = uVar7;
            goto LAB_007e3f47;
          }
          piVar4 = piVar10 + 0xc;
        } while (piVar4 < local_8);
        for (; (piVar5 < piVar4 && (*(int *)(uVar7 + 0x14) < piVar10[4])); piVar10 = piVar10 + -0xc)
        {
          piVar6 = piVar10;
          piVar9 = piVar4;
          for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar9 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar4 = piVar4 + -0xc;
        }
      }
      local_8 = local_8 + 0xc;
      piVar10 = piVar4;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar10 = 0;
        piVar10 = piVar10 + 1;
      }
      piVar4[2] = uVar7;
      piVar4[3] = uVar7;
      piVar4[4] = *(int *)(uVar7 + 0x14);
      iVar2 = Fixed16_MulFix();
      piVar4[6] = iVar2;
      piVar4[5] = iVar2;
      *(uint *)(uVar7 + 0x24) = uVar7;
LAB_007e3f47:
    }
    *local_28 = ((int)local_8 - (int)piVar5) / 0x30;
    piVar4 = piVar5;
    if (piVar5 < local_8) {
      do {
        iVar2 = piVar4[2];
        if (iVar2 != 0) {
          do {
            *(int **)(iVar2 + 0x20) = piVar4;
            iVar2 = *(int *)(iVar2 + 0x24);
          } while (iVar2 != piVar4[2]);
        }
        piVar4 = piVar4 + 0xc;
      } while (piVar4 < local_8);
      piVar5 = piVar5 + 1;
      do {
        pbVar11 = (byte *)piVar5[1];
        local_14 = 0;
        local_18 = 0;
        local_c = 0;
        local_1c = 0;
        do {
          if ((*pbVar11 & 1) == 0) {
            local_18 = local_18 + 1;
          }
          else {
            local_14 = local_14 + 1;
          }
          if (*(int *)(pbVar11 + 4) == local_10) {
            local_c = local_c + (*(int *)(pbVar11 + 0x1c) - *(int *)(pbVar11 + 0x18));
          }
          else {
            local_1c = local_1c + (*(int *)(pbVar11 + 0x1c) - *(int *)(pbVar11 + 0x18));
          }
          iVar2 = *(int *)(pbVar11 + 0x2c);
          if ((iVar2 == 0) || (*(int **)(iVar2 + 0x20) == piVar5 + -1)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if ((*(int *)(pbVar11 + 0x28) != 0) || (bVar1)) {
            iVar3 = piVar5[6];
            iVar8 = *(int *)(pbVar11 + 0x28);
            if (bVar1) {
              iVar3 = piVar5[7];
              iVar8 = iVar2;
            }
            if (iVar3 == 0) {
LAB_007e403b:
              iVar3 = *(int *)(iVar8 + 0x20);
            }
            else {
              local_20 = piVar5[3] - *(int *)(iVar3 + 0x10);
              if (local_20 < 0) {
                local_20 = -local_20;
              }
              iVar2 = *(int *)(pbVar11 + 0x14) - *(int *)(iVar8 + 0x14);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < local_20) goto LAB_007e403b;
            }
            if (bVar1) {
              piVar5[7] = iVar3;
            }
            else {
              piVar5[6] = iVar3;
            }
          }
          pbVar11 = *(byte **)(pbVar11 + 0x24);
        } while (pbVar11 != (byte *)piVar5[1]);
        piVar5[-1] = 0;
        if ((local_18 == 0) && (local_14 != 0)) {
          piVar5[-1] = 1;
        }
        *piVar5 = 4;
        if ((int)local_1c < local_c) {
          *piVar5 = local_10;
        }
        else if (local_c < (int)local_1c) {
          *piVar5 = -local_10;
        }
        else if (local_c == local_1c) {
          *piVar5 = 0;
        }
        if ((piVar5[7] != 0) && (piVar5[6] != 0)) {
          piVar5[7] = 0;
        }
        piVar4 = piVar5 + 0xb;
        piVar5 = piVar5 + 0xc;
      } while (piVar4 < local_8);
    }
    uVar7 = *(uint *)(param_1 + 0x4c);
    piVar5 = *(int **)(param_1 + 0x3c);
    local_1c = *(int *)(param_1 + 0x48) * 0x38 + uVar7;
    local_28 = (int *)(param_1 + 0x38);
    local_2c = local_2c + -1;
    local_10 = 2;
    if (local_2c == 0) {
      return;
    }
  } while( true );
}

