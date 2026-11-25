
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Collide_StoreMinEdgeResidualDir(float *param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float *local_10;
  float local_c;
  int local_8;
  
  uVar5 = 0;
  local_34[0] = 1;
  local_34[1] = 2;
  local_34[2] = 0;
  local_c = 3.4028235e+38;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  iVar4 = DAT_00c4e534;
  local_10 = param_1;
  local_8 = param_2 * 0x34;
  do {
    pfVar1 = (float *)(param_2 * 0x34 + local_34[uVar5] * 0xc + 0x10 + iVar4);
    pfVar2 = (float *)(local_8 + 0x10 + iVar4);
    local_1c = *(float *)(local_8 + 0x10 + iVar4) - *pfVar1;
    local_18 = pfVar2[1] - pfVar1[1];
    local_14 = pfVar2[2] - pfVar1[2];
    fVar3 = SQRT(local_1c * local_1c + local_18 * local_18 + local_14 * local_14);
    if (_DAT_008029d4 <= ABS(fVar3)) {
      fVar3 = _DAT_007ff9d8 / fVar3;
      local_1c = fVar3 * local_1c;
      local_18 = local_18 * fVar3;
      local_14 = local_14 * fVar3;
      if (_DAT_008026bc <=
          ABS((local_1c * *param_4 + local_18 * param_4[1] + local_14 * param_4[2]) - _DAT_007ff9d8)
         ) {
        fVar6 = (float10)local_18 * (float10)param_4[2] - (float10)local_14 * (float10)param_4[1];
        fVar7 = (float10)local_14 * (float10)*param_4 - (float10)local_1c * (float10)param_4[2];
        fVar8 = (float10)local_1c * (float10)param_4[1] - (float10)local_18 * (float10)*param_4;
        fVar6 = fVar6 * (float10)*pfVar2 + fVar7 * (float10)pfVar2[1] + fVar8 * (float10)pfVar2[2] +
                -(fVar6 * (float10)*param_3 +
                 fVar7 * (float10)param_3[1] + fVar8 * (float10)param_3[2]);
        fVar6 = fVar6 * fVar6;
      }
      else {
        fVar6 = (float10)PointLineResidualSq(param_4);
        iVar4 = DAT_00c4e534;
      }
      if (fVar6 < (float10)local_c) {
        local_c = (float)fVar6;
        local_28 = local_1c;
        local_24 = local_18;
        local_20 = local_14;
      }
    }
    uVar5 = uVar5 + 1;
    local_8 = local_8 + 0xc;
  } while (uVar5 < 3);
  *local_10 = local_28;
  local_10[1] = local_24;
  local_10[2] = local_20;
  return;
}

