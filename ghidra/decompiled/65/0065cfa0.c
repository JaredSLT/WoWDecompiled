
void __fastcall RECTF_MergeOverlapping(uint *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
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
  float local_1c;
  uint local_18;
  int local_14;
  float *local_10;
  uint *local_c;
  uint local_8;
  
  local_c = param_1;
  local_18 = 1;
  if (1 < param_1[1]) {
    iVar10 = 0x10;
    do {
      local_8 = 0;
      if (iVar10 != 0) {
        pfVar5 = (float *)local_c[2];
        pfVar7 = pfVar5;
LAB_0065cfd6:
        if (((*(float *)(iVar10 + (int)pfVar5) == *pfVar7) &&
            (*(float *)(iVar10 + 8 + (int)pfVar5) == pfVar7[2])) &&
           ((*(float *)(iVar10 + 4 + (int)pfVar5) == pfVar7[3] ||
            (pfVar7[1] == *(float *)(iVar10 + 0xc + (int)pfVar5))))) {
          if (pfVar7[1] <= *(float *)(iVar10 + 4 + (int)pfVar5)) {
            fVar3 = pfVar7[1];
          }
          else {
            fVar3 = *(float *)(iVar10 + 4 + (int)pfVar5);
          }
          *(float *)(iVar10 + 4 + (int)pfVar5) = fVar3;
          pfVar9 = (float *)(iVar10 + 0xc + (int)pfVar5);
          if (*(float *)(iVar10 + 0xc + (int)pfVar5) <= pfVar7[3]) {
            fVar3 = pfVar7[3];
          }
          else {
            fVar3 = *pfVar9;
          }
LAB_0065d0e5:
          *pfVar9 = fVar3;
          *pfVar7 = 3.4028235e+38;
          pfVar7[1] = 3.4028235e+38;
          pfVar7[2] = 3.4028235e+38;
          pfVar7[3] = 3.4028235e+38;
        }
        else {
          if ((*(float *)(iVar10 + (int)pfVar5) != pfVar7[2]) &&
             (*pfVar7 != *(float *)(iVar10 + 8 + (int)pfVar5))) goto LAB_0065d062;
          if ((*(float *)(iVar10 + 4 + (int)pfVar5) == pfVar7[1]) &&
             (*(float *)(iVar10 + 0xc + (int)pfVar5) == pfVar7[3])) {
            if (*pfVar7 <= *(float *)(iVar10 + (int)pfVar5)) {
              fVar3 = *pfVar7;
            }
            else {
              fVar3 = *(float *)(iVar10 + (int)pfVar5);
            }
            *(float *)(iVar10 + (int)pfVar5) = fVar3;
            pfVar9 = (float *)(iVar10 + 8 + (int)pfVar5);
            if (*pfVar9 <= pfVar7[2]) {
              fVar3 = pfVar7[2];
            }
            else {
              fVar3 = *pfVar9;
            }
            goto LAB_0065d0e5;
          }
          if ((pfVar7[3] <= *(float *)(iVar10 + 4 + (int)pfVar5)) ||
             (*(float *)(iVar10 + 0xc + (int)pfVar5) <= pfVar7[1])) goto LAB_0065d062;
          local_64 = *(float *)(iVar10 + 4 + (int)pfVar5);
          local_60 = *(undefined4 *)(iVar10 + 8 + (int)pfVar5);
          local_48 = *(undefined4 *)(iVar10 + (int)pfVar5);
          local_5c = pfVar7[1];
          pfVar9 = (float *)(iVar10 + 4 + (int)pfVar5);
          local_58 = *pfVar7;
          pfVar1 = (float *)(iVar10 + 8 + (int)pfVar5);
          local_54 = pfVar7[1];
          local_50 = pfVar7[2];
          local_4c = *pfVar9;
          local_44 = pfVar7[3];
          local_40 = *pfVar1;
          pfVar2 = (float *)(iVar10 + 0xc + (int)pfVar5);
          local_3c = *pfVar2;
          local_38 = *pfVar7;
          local_34 = *pfVar2;
          local_30 = pfVar7[2];
          local_2c = pfVar7[3];
          if (*pfVar7 <= *(float *)(iVar10 + (int)pfVar5)) {
            local_28 = *pfVar7;
          }
          else {
            local_28 = *(float *)(iVar10 + (int)pfVar5);
          }
          if (*pfVar9 <= pfVar7[1]) {
            local_24 = pfVar7[1];
          }
          else {
            local_24 = *pfVar9;
          }
          if (*pfVar1 <= pfVar7[2]) {
            local_20 = pfVar7[2];
          }
          else {
            local_20 = *pfVar1;
          }
          if (pfVar7[3] <= *pfVar2) {
            local_1c = pfVar7[3];
          }
          else {
            local_1c = *pfVar2;
          }
          local_10 = &local_64;
          local_14 = 5;
          do {
            if ((local_10[-1] < local_10[1]) && (*local_10 < local_10[2])) {
              uVar11 = local_c[1] + 1;
              if (*local_c < uVar11) {
                uVar8 = local_c[3];
                if (uVar8 == 0) {
                  if (uVar11 < 0x10) {
                    uVar8 = uVar11;
                    for (uVar4 = local_c[1] & uVar11; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
                      uVar8 = uVar4;
                    }
                    if (uVar8 == 0) {
                      uVar8 = 1;
                    }
                  }
                  else {
                    local_c[3] = 0x10;
                    uVar8 = 0x10;
                  }
                }
                if (uVar11 % uVar8 != 0) {
                  uVar11 = (uVar8 - uVar11 % uVar8) + uVar11;
                }
                RECTF_SetCapacity(uVar11);
              }
              pfVar5 = (float *)(local_c[1] * 0x10 + local_c[2]);
              local_c[1] = local_c[1] + 1;
              *pfVar5 = local_10[-1];
              pfVar5[1] = *local_10;
              pfVar5[2] = local_10[1];
              pfVar5[3] = local_10[2];
            }
            local_10 = local_10 + 4;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          puVar6 = (undefined4 *)(local_c[2] + iVar10);
          *puVar6 = 0x7f7fffff;
          puVar6[1] = 0x7f7fffff;
          puVar6[2] = 0x7f7fffff;
          puVar6[3] = 0x7f7fffff;
          puVar6 = (undefined4 *)(local_8 * 0x10 + local_c[2]);
          *puVar6 = 0x7f7fffff;
          puVar6[1] = 0x7f7fffff;
          puVar6[2] = 0x7f7fffff;
          puVar6[3] = 0x7f7fffff;
        }
      }
LAB_0065d2ce:
      local_18 = local_18 + 1;
      iVar10 = iVar10 + 0x10;
    } while (local_18 < local_c[1]);
  }
  return;
LAB_0065d062:
  local_8 = local_8 + 1;
  pfVar7 = pfVar7 + 4;
  if (local_18 <= local_8) goto LAB_0065d2ce;
  goto LAB_0065cfd6;
}

