
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DX_AccumulateWeightedVec3(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint param_5,
                 uint param_6,float *param_7,int *param_8,char *param_9,float param_10,
                 float *param_11)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float local_33c [195];
  uint local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float *local_c;
  float local_8;
  
  local_30 = (int)param_10 * 0xc;
  local_2c = (uint)((int)param_10 * 0xc != param_6);
  if (param_2 == 0) {
    param_2 = param_1;
  }
  if (param_10 == 2.8026e-45) {
    if ((*param_9 == '\0') && (param_9[1] == '\x03')) {
      local_1c = *param_7;
      local_8 = param_7[1];
      local_c = (float *)param_8[1];
      pfVar9 = (float *)*param_8;
    }
    else {
      if ((param_9[1] != '\0') || (*param_9 != '\x03')) goto LAB_0074f3ce;
      local_1c = param_7[1];
      local_8 = *param_7;
      pfVar9 = (float *)param_8[1];
      local_c = (float *)*param_8;
    }
    if (local_1c != 0.0) {
      if (param_5 == 0) {
        return;
      }
      param_7 = (float *)param_5;
      do {
        if (local_2c != 0) {
          puVar2 = (undefined4 *)((int)param_4 + param_6);
          puVar11 = param_3;
          for (uVar7 = param_6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *param_4 = *puVar11;
            puVar11 = puVar11 + 1;
            param_4 = param_4 + 1;
          }
          param_3 = (undefined4 *)((int)param_3 + param_6);
          puVar12 = param_4;
          for (uVar7 = param_6 & 3; param_4 = puVar2, uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
        }
        *pfVar9 = 0.0;
        pfVar9[1] = 0.0;
        pfVar9[2] = 0.0;
        *local_c = 0.0;
        local_c[1] = 0.0;
        local_c[2] = 0.0;
        if (DAT_007ffd74 <= *param_11) {
          do {
            uVar7 = TheTruncateItCalls();
            iVar5 = (uVar7 >> 1) * 2;
            fVar10 = (float)iVar5;
            if (iVar5 < 0) {
              fVar10 = fVar10 + _DAT_00818888;
            }
            fVar10 = *param_11 - fVar10;
            iVar5 = (uVar7 >> 1) * 0x40;
            thunk_D3DXPSGP_TailCallSlot10(&local_18,local_1c,param_1 + iVar5);
            thunk_D3DXPSGP_TailCallSlot6(&local_28,local_8,iVar5 + param_2);
            local_18 = local_18 * fVar10;
            param_11 = param_11 + 1;
            local_14 = local_14 * fVar10;
            local_10 = local_10 * fVar10;
            local_28 = local_28 * fVar10;
            local_24 = local_24 * fVar10;
            local_20 = local_20 * fVar10;
            *pfVar9 = local_18 + *pfVar9;
            pfVar9[1] = local_14 + pfVar9[1];
            pfVar9[2] = local_10 + pfVar9[2];
            *local_c = local_28 + *local_c;
            local_c[1] = local_24 + local_c[1];
            local_c[2] = local_20 + local_c[2];
          } while (DAT_007ffd74 <= *param_11);
        }
        local_1c = (float)((int)local_1c + param_6);
        local_8 = (float)((int)local_8 + param_6);
        local_c = (float *)((int)local_c + param_6);
        param_11 = param_11 + 1;
        pfVar9 = (float *)((int)pfVar9 + param_6);
        param_7 = (float *)((int)param_7 - 1);
      } while (param_7 != (float *)0x0);
      return;
    }
  }
LAB_0074f3ce:
  local_c = (float *)0x0;
  if (param_5 != 0) {
    do {
      uVar7 = local_30;
      pfVar9 = local_33c;
      for (uVar8 = local_30 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pfVar9 = 0.0;
        pfVar9 = pfVar9 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)pfVar9 = 0;
        pfVar9 = (float *)((int)pfVar9 + 1);
      }
      for (; DAT_007ffd74 <= *param_11; param_11 = param_11 + 1) {
        uVar7 = TheTruncateItCalls();
        uVar7 = uVar7 >> 1;
        local_8 = (float)(int)(uVar7 * 2);
        if ((int)(uVar7 * 2) < 0) {
          local_8 = local_8 + _DAT_00818888;
        }
        local_8 = *param_11 - local_8;
        fVar10 = 0.0;
        if (param_10 != 0.0) {
          pfVar9 = local_33c + 2;
          do {
            bVar3 = param_9[(int)fVar10];
            if (bVar3 == 0) {
              thunk_D3DXPSGP_TailCallSlot10(&local_18,param_7[(int)fVar10],uVar7 * 0x40 + param_1);
            }
            else {
              if (bVar3 == 3) {
                iVar5 = uVar7 * 0x40 + param_2;
              }
              else {
                if (bVar3 < 6) {
                  return;
                }
                if (7 < bVar3) {
                  return;
                }
                iVar5 = uVar7 * 0x40 + param_1;
              }
              thunk_D3DXPSGP_TailCallSlot6(&local_18,param_7[(int)fVar10],iVar5);
            }
            fVar10 = (float)((int)fVar10 + 1);
            local_18 = local_18 * local_8;
            local_14 = local_14 * local_8;
            local_10 = local_10 * local_8;
            pfVar9[-2] = local_18 + pfVar9[-2];
            pfVar9[-1] = local_14 + pfVar9[-1];
            *pfVar9 = local_10 + *pfVar9;
            pfVar9 = pfVar9 + 3;
          } while ((uint)fVar10 < (uint)param_10);
        }
      }
      if (local_2c != 0) {
        puVar2 = (undefined4 *)((int)param_4 + param_6);
        puVar11 = param_3;
        for (uVar7 = param_6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *param_4 = *puVar11;
          puVar11 = puVar11 + 1;
          param_4 = param_4 + 1;
        }
        param_3 = (undefined4 *)((int)param_3 + param_6);
        puVar12 = param_4;
        for (uVar7 = param_6 & 3; param_4 = puVar2, uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
      }
      if (param_10 != 0.0) {
        pfVar9 = local_33c;
        local_8 = param_10;
        piVar6 = param_8;
        do {
          pfVar4 = (float *)*piVar6;
          *pfVar4 = *pfVar9;
          pfVar4[1] = pfVar9[1];
          pfVar4[2] = pfVar9[2];
          *piVar6 = *piVar6 + param_6;
          piVar1 = (int *)(((int)param_7 - (int)param_8) + (int)piVar6);
          *piVar1 = *piVar1 + param_6;
          pfVar9 = pfVar9 + 3;
          piVar6 = piVar6 + 1;
          local_8 = (float)((int)local_8 + -1);
        } while (local_8 != 0.0);
      }
      param_11 = param_11 + 1;
      local_c = (float *)((int)local_c + 1);
    } while (local_c < param_5);
  }
  return;
}

