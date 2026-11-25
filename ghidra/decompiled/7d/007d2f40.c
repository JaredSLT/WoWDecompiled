
undefined4 __fastcall FT_Zone210_InterpAxisThenStoreMulFix(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_5c [16];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  byte *local_8;
  
  local_14 = *(int *)(param_1 + 0x210);
  local_1c = param_2;
  local_18 = param_1;
  uVar5 = 6;
  if ((local_14 != 0) && (*(int *)(local_14 + 4) == param_2)) {
    local_c = 0;
    if (*(int *)(local_14 + 4) != 0) {
      pbVar7 = (byte *)(local_14 + 0x58);
      local_8 = pbVar7;
      do {
        uVar9 = (uint)*pbVar7;
        iVar1 = *(int *)(param_3 + local_c * 4);
        iVar2 = *(int *)(pbVar7 + 4);
        local_10 = -1;
        uVar4 = 0;
        uVar8 = 0xffffffff;
        if (uVar9 == 0) {
LAB_007d2fcb:
          uVar5 = **(undefined4 **)(pbVar7 + 8);
        }
        else {
          do {
            uVar6 = uVar4;
            iVar3 = *(int *)(iVar2 + uVar6 * 4);
            if (iVar1 == iVar3) {
              uVar5 = *(undefined4 *)(*(int *)(pbVar7 + 8) + uVar6 * 4);
              goto LAB_007d3007;
            }
            if (iVar1 < iVar3) goto LAB_007d2fc4;
            uVar4 = uVar6 + 1;
            uVar8 = uVar6;
          } while (uVar6 + 1 < uVar9);
          uVar6 = 0xffffffff;
LAB_007d2fc4:
          if ((int)uVar8 < 0) goto LAB_007d2fcb;
          if ((int)uVar6 < 0) {
            uVar5 = *(undefined4 *)(*(int *)(pbVar7 + 8) + -4 + uVar9 * 4);
          }
          else {
            local_10 = *(int *)(iVar2 + uVar8 * 4);
            local_8 = pbVar7;
            uVar5 = FT_MulDivRoundSat(*(int *)(iVar2 + uVar6 * 4) - local_10);
          }
        }
LAB_007d3007:
        local_5c[local_c] = uVar5;
        local_c = local_c + 1;
        pbVar7 = pbVar7 + 0xc;
        local_8 = pbVar7;
      } while (local_c < *(uint *)(local_14 + 4));
    }
    uVar5 = FT_Zone210_StoreMulFixOrErr6(local_5c);
  }
  return uVar5;
}

