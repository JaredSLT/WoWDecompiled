
void __fastcall
Source_InsertClippedRect(uint *param_1,uint param_2,uint param_3,uint param_4,float *param_5,float param_6,
            float param_7)

{
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int local_98 [10];
  float local_70 [7];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float *local_14;
  float *local_10 [2];
  uint local_8;
  
  pfVar7 = param_5;
  local_1c = param_4;
  iVar10 = param_4;
  if (param_2 < param_3) {
    iVar9 = param_2 * 0x1c;
    param_4 = param_2;
    do {
      local_10[1] = (float *)(param_1[2] + iVar9);
      if ((((*param_5 < *(float *)(param_1[2] + 8 + iVar9)) && (param_5[1] < local_10[1][3])) &&
          (*local_10[1] < param_5[2])) && (local_10[1][1] < param_5[3])) {
        if (((*param_5 != *local_10[1]) || (param_5[1] != local_10[1][1])) ||
           ((param_5[2] != local_10[1][2] || (param_5[3] != local_10[1][3])))) {
          local_10[0] = param_5;
          local_20 = 1.4013e-45;
          if (*param_5 <= *local_10[1]) {
            local_20 = 0.0;
          }
          local_20 = (float)(uint)(*param_5 > *local_10[1]);
          local_18 = 1.4013e-45;
          if (*local_10[1] <= *param_5) {
            local_18 = 0.0;
          }
          local_18 = (float)(uint)(*local_10[1] > *param_5);
          param_5 = (float *)(uint)(local_10[1][1] < param_5[1]);
          local_14 = (float *)0x1;
          if (pfVar7[2] <= local_10[1][2]) {
            local_14 = (float *)0x0;
          }
          local_14 = (float *)(uint)(pfVar7[2] > local_10[1][2]);
          local_8 = 1;
          if (local_10[1][2] <= pfVar7[2]) {
            local_8 = 0;
          }
          local_8 = (uint)(local_10[1][2] > pfVar7[2]);
          pfVar4 = local_10[(int)param_5];
          local_70[0] = *pfVar4;
          local_70[1] = pfVar4[1];
          local_70[2] = pfVar4[2];
          pfVar4 = local_10[pfVar7[1] < local_10[1][1]];
          local_70[3] = pfVar4[1];
          pfVar1 = local_10[pfVar7[3] < local_10[1][3]];
          local_70[4] = *pfVar1;
          pfVar7 = local_10[local_10[1][3] < pfVar7[3]];
          local_70[5] = pfVar7[3];
          local_70[6] = pfVar1[2];
          local_54 = pfVar1[3];
          local_50 = *local_10[(int)local_20];
          local_4c = pfVar4[1];
          local_48 = *local_10[(int)local_18];
          local_44 = pfVar7[3];
          local_40 = local_10[(int)local_14][2];
          local_3c = pfVar4[1];
          local_38 = local_10[local_8][2];
          local_34 = pfVar7[3];
          local_30 = *local_10[(int)local_18];
          local_2c = pfVar4[1];
          local_28 = local_10[(int)local_14][2];
          param_5 = (float *)local_98;
          local_24 = pfVar7[3];
          pfVar7 = local_70 + 1;
          local_8 = 5;
          do {
            if ((pfVar7[1] <= pfVar7[-1]) || (pfVar7[2] <= *pfVar7)) {
              param_5[1] = 0.0;
              *param_5 = 0.0;
            }
            else {
              uVar2 = 0;
              piVar11 = (int *)param_5;
              do {
                pfVar4 = local_10[uVar2];
                if ((((pfVar4[2] <= pfVar7[-1]) || (pfVar4[3] <= *pfVar7)) || (pfVar7[1] <= *pfVar4)
                    ) || (pfVar7[2] <= pfVar4[1])) {
                  iVar10 = 0;
                }
                else {
                  iVar10 = 1;
                }
                *piVar11 = iVar10;
                uVar2 = uVar2 + 1;
                piVar11 = piVar11 + 1;
              } while (uVar2 < 2);
            }
            param_5 = param_5 + 2;
            pfVar7 = pfVar7 + 4;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
          param_4 = param_4 * 0x1c;
          pfVar7 = local_70;
          param_5 = (float *)0x0;
          local_8 = param_4;
          local_14 = pfVar7;
          do {
            iVar10 = local_98[(int)param_5 * 2];
            local_14 = pfVar7;
            if (iVar10 != 0) {
              if ((local_1c == 0) && (local_98[(int)param_5 * 2 + 1] == 0)) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              Source_InsertClippedRect(param_3,uVar3,pfVar7,param_6,param_7);
              param_4 = local_8;
            }
            if (local_98[(int)param_5 * 2 + 1] != 0) {
              iVar9 = param_4 + param_1[2];
              local_18 = *(float *)(iVar9 + 0x10);
              uVar2 = param_1[1] + 1;
              local_10[1] = (float *)(-(uint)(iVar10 != 0) & 2 |
                                     *(uint *)(iVar9 + 0x18) & 0xfffffffc);
              local_20 = *(float *)(iVar9 + 0x14);
              if (*param_1 < uVar2) {
                uVar8 = param_1[3];
                if (uVar8 == 0) {
                  if (uVar2 < 9) {
                    uVar8 = uVar2;
                    for (uVar6 = param_1[1] & uVar2; uVar6 != 0; uVar6 = uVar6 - 1 & uVar6) {
                      uVar8 = uVar6;
                    }
                    if (uVar8 == 0) {
                      uVar8 = 1;
                    }
                  }
                  else {
                    param_1[3] = 9;
                    uVar8 = 9;
                  }
                }
                if (uVar2 % uVar8 != 0) {
                  uVar2 = (uVar8 - uVar2 % uVar8) + uVar2;
                }
                RGN_ResizeSourceArray(uVar2);
                pfVar7 = local_14;
              }
              pfVar4 = (float *)(param_1[1] * 0x1c + param_1[2]);
              param_1[1] = param_1[1] + 1;
              *pfVar4 = *pfVar7;
              pfVar4[1] = pfVar7[1];
              pfVar4[2] = pfVar7[2];
              pfVar4[3] = pfVar7[3];
              pfVar4[4] = local_18;
              pfVar4[5] = local_20;
              pfVar4[6] = (float)local_10[1];
              param_4 = local_8;
            }
            param_5 = (float *)((int)param_5 + 1);
            pfVar7 = pfVar7 + 4;
            local_14 = pfVar7;
          } while (param_5 < 5);
          puVar5 = (undefined4 *)(param_1[2] + param_4);
          *puVar5 = 0x7f7fffff;
          puVar5[1] = 0x7f7fffff;
          puVar5[2] = 0x7f7fffff;
          puVar5[3] = 0x7f7fffff;
          puVar5[5] = 0xffffffff;
          puVar5[6] = 0;
          puVar5[4] = 0;
          return;
        }
        iVar10 = 1;
        local_10[1][6] = (float)((uint)local_10[1][6] | 2);
        local_1c = 1;
      }
      param_4 = param_4 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (param_4 < param_3);
  }
  uVar2 = param_1[1] + 1;
  if (*param_1 < uVar2) {
    uVar8 = param_1[3];
    if (uVar8 == 0) {
      if (uVar2 < 9) {
        uVar8 = uVar2;
        for (uVar6 = param_1[1] & uVar2; uVar6 != 0; uVar6 = uVar6 - 1 & uVar6) {
          uVar8 = uVar6;
        }
        if (uVar8 == 0) {
          uVar8 = 1;
        }
      }
      else {
        param_1[3] = 9;
        uVar8 = 9;
      }
    }
    if (uVar2 % uVar8 != 0) {
      uVar2 = (uVar8 - uVar2 % uVar8) + uVar2;
    }
    uVar8 = param_1[2];
    *param_1 = uVar2;
    uVar6 = SMem3_ReallocCopyZeroTail(uVar8,uVar2 * 0x1c,s___AU_SOURCE___00866ad8,0xfffffffe,0x10);
    param_1[2] = uVar6;
    iVar10 = local_1c;
    if (uVar6 == 0) {
      uVar6 = SMem3_AllocThenZeroIfFlag8(uVar2 * 0x1c,s___AU_SOURCE___00866ad8,0xfffffffe,0);
      param_1[2] = uVar6;
      iVar10 = local_1c;
      if (uVar8 != 0) {
        if (param_1[1] <= uVar2) {
          uVar2 = param_1[1];
        }
        if (uVar2 != 0) {
          iVar10 = 0;
          do {
            if ((undefined4 *)(param_1[2] + iVar10) != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)(iVar10 + uVar8);
              puVar12 = (undefined4 *)(param_1[2] + iVar10);
              for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar12 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar12 = puVar12 + 1;
              }
            }
            iVar10 = iVar10 + 0x1c;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
        SMem3_FreeLockedAlways1(uVar8,s___AU_SOURCE___00866ad8,0xfffffffe,0);
        iVar10 = local_1c;
      }
    }
  }
  pfVar7 = (float *)(param_1[1] * 0x1c + param_1[2]);
  param_1[1] = param_1[1] + 1;
  *pfVar7 = *param_5;
  pfVar7[1] = param_5[1];
  pfVar7[2] = param_5[2];
  pfVar7[3] = param_5[3];
  pfVar7[6] = (float)(-(uint)(iVar10 != 0) & 2 | 1);
  pfVar7[5] = param_7;
  pfVar7[4] = param_6;
  return;
}

