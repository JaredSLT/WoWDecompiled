
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Collide_RecordNearerOfFourClips(int param_1,undefined4 param_2,undefined4 param_3,float param_4,float *param_5,
            int param_6,undefined4 param_7,float param_8,undefined4 param_9,float *param_10,
            uint *param_11,float *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 local_74 [21];
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  int local_14;
  int local_10;
  float *local_c;
  uint local_8;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 1.0;
  puVar4 = local_74;
  iVar5 = 5;
  local_14 = param_1;
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0x3f800000;
    puVar4[3] = 0;
    puVar4 = puVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  pfVar8 = (float *)(param_6 + 0x50);
  local_10 = (int)param_8 + 0x14;
  local_8 = 0;
  pfVar9 = param_10;
  do {
    uVar7 = local_8;
    fVar1 = pfVar8[1] * param_5[1] + *pfVar8 * *param_5 + pfVar8[2] * param_5[2];
    if ((fVar1 < DAT_007ffd74 == (fVar1 == DAT_007ffd74)) &&
       (local_c = pfVar8, iVar5 = Collide_PlanesFromTriAndOffset(pfVar8,param_5,local_74), iVar5 != 0)) {
      param_8 = param_4;
      iVar5 = Collide_ClosestFacingClipT(local_74,3,param_6,uVar7 + 5,&param_8,param_9,
                           **(undefined4 **)(local_14 + 0x30),(*(undefined4 **)(local_14 + 0x30))[1]
                          );
      if (iVar5 != 0) {
        if (*param_12 - _DAT_0080dfec <= param_8) {
          if (param_8 < *param_12 + _DAT_0080dfec) {
            pfVar6 = pfVar9 + *param_11 * 4;
            *pfVar6 = *pfVar8;
            pfVar6[1] = pfVar8[1];
            pfVar6[2] = pfVar8[2];
            pfVar6[3] = pfVar8[3];
            *param_11 = *param_11 + 1;
          }
        }
        else {
          *pfVar9 = *pfVar8;
          pfVar9[1] = pfVar8[1];
          pfVar9[2] = pfVar8[2];
          pfVar9[3] = pfVar8[3];
          *param_11 = 1;
        }
        if (param_8 < *param_12) {
          *param_12 = param_8;
          if (1 < *param_11) {
            pfVar8 = pfVar9 + *param_11 * 4 + -4;
            fVar1 = *pfVar8;
            fVar2 = pfVar8[1];
            fVar3 = pfVar8[2];
            local_18 = pfVar8[3];
            *pfVar8 = *pfVar9;
            pfVar8[1] = pfVar9[1];
            pfVar8[2] = pfVar9[2];
            pfVar8[3] = pfVar9[3];
            *param_10 = fVar1;
            param_10[1] = fVar2;
            param_10[2] = fVar3;
            param_10[3] = local_18;
            uVar7 = local_8;
            pfVar8 = local_c;
            pfVar9 = param_10;
          }
        }
      }
    }
    local_8 = uVar7 + 1;
    pfVar8 = pfVar8 + 4;
    local_10 = local_10 + 3;
  } while (local_8 < 4);
  return;
}

