
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
CameraClip_CollideAxes(int *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
            float param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_50 [12];
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  local_c = 0;
  if ((float)param_1[0x66] <= (float)param_1[0x3b]) {
    fVar1 = (float)param_1[0x3b];
  }
  else {
    fVar1 = (float)param_1[0x66];
  }
  *param_3 = fVar1;
  if ((float)param_1[0x72] <= (float)param_1[0x3f]) {
    fVar1 = (float)param_1[0x3f];
  }
  else {
    fVar1 = (float)param_1[0x72];
  }
  *param_4 = fVar1;
  local_2c = *param_2;
  local_28 = param_2[1];
  local_8 = DAT_008089cc;
  local_10 = (float)param_1[0x3f];
  uVar6 = (-(uint)(*(int *)(DAT_00be1088 + 0x28) != 0) & 0xf0000) + 0x100171;
  if (_DAT_008026bc < fVar1 - (float)param_1[0xe]) {
    if ((uVar6 & 0xf0000) != 0) {
      if ((param_1[0x24] & 0x100000U) == 0) {
        if (((param_1[0x24] & 0x200000U) != 0) &&
           (local_10 = param_6 - DAT_008089cc, local_10 <= DAT_008089cc)) {
          local_10 = DAT_008089cc;
        }
      }
      else {
        local_8 = _DAT_008089d0 + param_6;
        if (local_10 <= local_8) {
          local_10 = local_8;
        }
      }
    }
    local_18 = param_2[2] + local_8;
    local_14 = fVar1 - local_8;
    *param_4 = local_14;
    if (local_14 <= _DAT_00808a04) {
      local_14 = _DAT_00808a04;
    }
    *param_4 = local_14;
    local_24 = local_18 + local_14;
    local_38 = 0;
    local_34 = 0.0;
    local_30 = 0.0;
    param_6 = 1.0;
    local_20 = local_2c;
    local_1c = local_28;
    cVar3 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_38,&param_6,uVar6);
    if (cVar3 != '\0') {
      local_c = 0x20000;
      *param_4 = param_6 * *param_4;
    }
    if (_DAT_008029d4 <= ABS(local_14 - *param_4)) {
      fVar1 = *param_4 - _DAT_00808a04;
      *param_4 = fVar1;
      if (fVar1 <= _DAT_00808a04) {
        fVar1 = _DAT_00808a04;
      }
      *param_4 = fVar1;
    }
    *param_4 = local_8 + *param_4;
  }
  if (*param_4 < local_8) {
    *param_4 = local_8;
  }
  if (local_10 < *param_4) {
    *param_4 = local_10;
  }
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2] + *param_4;
  param_6 = *param_3;
  if (_DAT_008026bc < *param_3 - (float)param_1[0xe]) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    pfVar4 = (float *)(**(code **)(*param_1 + 4))(local_50);
    fVar1 = *param_3;
    local_34 = fVar1 * pfVar4[1];
    local_30 = fVar1 * pfVar4[2];
    param_4 = (float *)0x3f800000;
    local_44 = local_20 - fVar1 * *pfVar4;
    local_40 = local_1c - local_34;
    local_3c = local_18 - local_30;
    cVar3 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_2c,&param_4,uVar6);
    if (cVar3 != '\0') {
      local_c = local_c | 0x10000;
      *param_3 = (float)param_4 * *param_3;
    }
    if (_DAT_008026bc < *param_3) {
      CameraClip_EyeFromDistance(&local_38,&local_20,*param_3,param_5);
      iVar5 = CameraClip_TraceDistance(param_3,&local_38,uVar6);
      fVar1 = DAT_007ffd74;
      if (iVar5 != 0) {
        local_c = local_c | 0x10000;
      }
      if (_DAT_008029d4 <= ABS(param_6 - *param_3)) {
        fVar2 = *param_3 - _DAT_00808a00;
        *param_3 = fVar2;
        if (fVar2 <= fVar1) {
          fVar2 = DAT_007ffd74;
        }
        *param_3 = fVar2;
      }
    }
  }
  if ((float)param_1[0x3b] < *param_3) {
    *param_3 = (float)param_1[0x3b];
  }
  return local_c;
}

