
int __fastcall Outline_WalkFlag3_ShiftOrErr14(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  int *piVar6;
  int *piVar7;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  short *local_1c;
  int local_18;
  int *local_14;
  byte *local_10;
  undefined4 *local_c;
  byte local_5;
  
  if ((param_1 == (short *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 6;
  }
  uVar1 = param_2[4];
  iVar2 = param_2[5];
  local_10 = (byte *)0x0;
  local_18 = 0;
  local_1c = param_1;
  local_c = param_2;
  if (*param_1 < 1) {
    return 0;
  }
  do {
    local_20 = (int)*(short *)(*(int *)(local_1c + 6) + local_18 * 2);
    local_14 = (int *)(*(int *)(local_1c + 2) + local_20 * 8);
    local_24 = (int *)(*(int *)(local_1c + 2) + (int)local_10 * 8);
    bVar5 = (byte)uVar1;
    local_3c = (*local_14 << (bVar5 & 0x1f)) - iVar2;
    local_30 = (local_24[1] << (bVar5 & 0x1f)) - iVar2;
    local_34 = (*local_24 << (bVar5 & 0x1f)) - iVar2;
    local_38 = (local_14[1] << (bVar5 & 0x1f)) - iVar2;
    local_10 = (byte *)((int)local_10 + *(int *)(local_1c + 4));
    if ((*local_10 & 3) == 2) {
      return 0x14;
    }
    piVar6 = local_24;
    local_2c = local_34;
    local_28 = local_30;
    if ((*local_10 & 3) == 0) {
      if ((*(byte *)(*(int *)(local_1c + 4) + local_20) & 3) == 1) {
        local_14 = local_14 + -2;
        local_2c = local_3c;
        local_28 = local_38;
      }
      else {
        local_2c = (local_3c + local_34) / 2;
        local_28 = (local_38 + local_30) / 2;
      }
      piVar6 = local_24 + -2;
      local_10 = local_10 + -1;
    }
    iVar3 = (*(code *)*local_c)();
    if (iVar3 != 0) {
      return iVar3;
    }
    if (piVar6 < local_14) {
      do {
        piVar7 = piVar6 + 2;
        pbVar4 = local_10 + 1;
        if ((*pbVar4 & 3) == 0) {
          local_34 = (*piVar7 << (bVar5 & 0x1f)) - iVar2;
          local_30 = (piVar6[3] << (bVar5 & 0x1f)) - iVar2;
          local_10 = pbVar4;
          while( true ) {
            if (local_14 <= piVar7) {
              iVar3 = (*(code *)local_c[2])(param_3);
              goto LAB_007cfcdd;
            }
            piVar6 = piVar7 + 3;
            piVar7 = piVar7 + 2;
            local_10 = local_10 + 1;
            local_5 = *local_10 & 3;
            local_44 = (*piVar7 << (bVar5 & 0x1f)) - iVar2;
            local_40 = (*piVar6 << (bVar5 & 0x1f)) - iVar2;
            if (local_5 == 1) break;
            if (local_5 != 0) {
              return 0x14;
            }
            iVar3 = (*(code *)local_c[2])(param_3);
            if (iVar3 != 0) {
              return iVar3;
            }
            local_34 = local_44;
            local_30 = local_40;
          }
          iVar3 = (*(code *)local_c[2])(param_3);
        }
        else if ((*pbVar4 & 3) == 1) {
          local_10 = pbVar4;
          iVar3 = (*(code *)local_c[1])();
        }
        else {
          if (local_14 < piVar6 + 4) {
            return 0x14;
          }
          if ((local_10[2] & 3) != 2) {
            return 0x14;
          }
          local_10 = local_10 + 3;
          iVar3 = *piVar7;
          piVar7 = piVar6 + 6;
          local_54 = (iVar3 << (bVar5 & 0x1f)) - iVar2;
          local_50 = (piVar6[3] << (bVar5 & 0x1f)) - iVar2;
          local_4c = (piVar6[4] << (bVar5 & 0x1f)) - iVar2;
          local_48 = (piVar6[5] << (bVar5 & 0x1f)) - iVar2;
          if (local_14 < piVar7) {
            iVar3 = (*(code *)local_c[3])(&local_2c,param_3);
            goto LAB_007cfcdd;
          }
          local_5c = (*piVar7 << (bVar5 & 0x1f)) - iVar2;
          local_58 = (piVar6[7] << (bVar5 & 0x1f)) - iVar2;
          iVar3 = (*(code *)local_c[3])(&local_5c,param_3);
        }
        if (iVar3 != 0) {
          return iVar3;
        }
        piVar6 = piVar7;
      } while (piVar7 < local_14);
    }
    iVar3 = (*(code *)local_c[1])();
LAB_007cfcdd:
    if (iVar3 != 0) {
      return iVar3;
    }
    local_10 = (byte *)(local_20 + 1);
    local_18 = local_18 + 1;
    if (*local_1c <= local_18) {
      return 0;
    }
  } while( true );
}

