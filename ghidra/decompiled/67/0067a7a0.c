
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Weather_FillRayAndRoundBias(undefined4 *param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  float extraout_ECX;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  pfVar2 = param_2;
  (**(code **)*param_1)(param_2,param_3);
  fVar7 = (float10)Weather_ScaleBitsToFloat();
  local_8 = (float)fVar7;
  local_24 = pfVar2[0x42];
  local_20 = pfVar2[0x43];
  local_1c = pfVar2[0x44];
  piVar3 = (int *)Weather_ReadCamPlus34();
  (**(code **)(*piVar3 + 0x10))(&param_2,local_c);
  param_3 = _DAT_007ff9d8 / SQRT(pfVar2[0x46] * pfVar2[0x46] + pfVar2[0x45] * pfVar2[0x45]);
  local_18 = param_3 * pfVar2[0x45] * (float)param_2;
  local_14 = param_3 * pfVar2[0x46] * (float)param_2;
  local_10 = param_3 * DAT_007ffd74 * (float)param_2;
  fVar4 = (float)TheTruncateItCalls();
  pfVar2[0x41] = fVar4;
  if (0x3f < (int)fVar4) {
    fVar4 = 8.96831e-44;
  }
  iVar6 = 0;
  pfVar2[0x41] = fVar4;
  pfVar1 = pfVar2;
  if (0 < (int)fVar4) {
    do {
      piVar3 = (int *)Weather_ReadCamPlus34();
      fVar7 = (float10)(**(code **)(*piVar3 + 0xc))(&local_24);
      pfVar1[1] = (float)fVar7;
      local_24 = local_24 + local_18;
      iVar6 = iVar6 + 1;
      local_20 = local_20 + local_14;
      local_1c = local_1c + local_10;
      pfVar1 = pfVar1 + 1;
    } while (iVar6 < (int)pfVar2[0x41]);
  }
  iVar6 = 0;
  pfVar1 = pfVar2;
  if (pfVar2[0x41] != 4.2039e-45 && -1 < (int)pfVar2[0x41] + -3) {
    while (((pfVar5 = pfVar1 + 1, pfVar1[4] - *pfVar5 <= _DAT_007ff9d8 &&
            (pfVar1[3] - *pfVar5 <= _DAT_008012cc)) && (pfVar1[2] - *pfVar5 <= _DAT_007ffa24))) {
      iVar6 = iVar6 + 1;
      pfVar1 = pfVar5;
      if ((int)pfVar2[0x41] + -3 <= iVar6) {
        return;
      }
    }
    param_3 = (float)(iVar6 + 1);
    iVar6 = Weather_RoundBiasScale(((float)(int)param_3 / (float)(int)pfVar2[0x41]) * local_8);
    pfVar2[0x49] = (float)(iVar6 + (int)pfVar2[0x48]);
    pfVar2[0x41] = extraout_ECX;
    if (extraout_ECX == 0.0) {
      pfVar2[0x49] = 0.0;
      pfVar2[0x48] = 0.0;
    }
  }
  return;
}

