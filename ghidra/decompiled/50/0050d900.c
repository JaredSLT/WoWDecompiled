
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_StoreTerrainTiltAtA0(int param_1,int *param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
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
  float *local_c;
  float local_8;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    iVar3 = CameraTerrainTilt_EnabledForUnit(param_2);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      return;
    }
    (**(code **)(*piVar2 + 0x14))(&local_24);
    fVar5 = (float10)(**(code **)(*piVar2 + 0x18))();
    local_8 = (float)fVar5;
    if (-1 < ((int)param_3 - *(int *)(param_1 + 0x188)) + -100) {
      *(float **)(param_1 + 0x188) = param_3;
      pfVar4 = &local_70;
      iVar3 = 5;
      do {
        pfVar4[-2] = 0.0;
        pfVar4[-1] = 0.0;
        *pfVar4 = 0.0;
        pfVar4 = pfVar4 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      local_c = &local_18;
      local_70 = _DAT_00808a38 + local_1c;
      param_3 = &local_14;
      local_10 = 0.0;
      fVar5 = (float10)fcos((float10)local_8);
      fVar6 = (float10)fsin((float10)local_8);
      local_18 = (float)fVar5;
      local_14 = (float)fVar6;
      local_34 = _DAT_00808a34 * 0.0;
      local_6c = local_24 + local_18 * _DAT_00808a34;
      param_2 = (int *)0x3f800000;
      local_68 = local_20 + local_14 * _DAT_00808a34;
      local_64 = local_34 + local_70;
      local_60 = local_6c;
      local_5c = local_68;
      local_58 = local_64;
      local_30 = local_6c;
      local_2c = local_68;
      local_28 = local_64;
      local_1c = local_70;
      thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_60,&param_2,0x151);
      local_34 = local_10 * _DAT_00808ab8;
      local_60 = local_60 - local_18 * _DAT_00808ab8;
      local_5c = local_5c - local_14 * _DAT_00808ab8;
      local_58 = local_58 - local_34;
      local_4c = local_58 - _DAT_00808ab4;
      param_2 = (int *)0x3f800000;
      local_54 = local_60;
      local_50 = local_5c;
      local_48 = local_60;
      local_44 = local_5c;
      local_40 = local_4c;
      thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_48,&param_2,0x151);
      param_2 = (int *)(((local_40 - local_58) + _DAT_00808a38) /
                       SQRT((local_60 - local_24) * (local_60 - local_24) +
                            (local_5c - local_20) * (local_5c - local_20)));
      if (DAT_007ffd74 <= (float)param_2) {
        param_3 = (float *)0xbf800000;
      }
      else {
        param_3 = (float *)0x3f800000;
        param_2 = (int *)-(float)param_2;
      }
      iVar3 = 10;
      do {
        iVar3 = iVar3 + -1;
        fVar1 = DAT_007ffd74;
        if (*(float *)(&UNK_00808a40 + iVar3 * 8) <= (float)param_2) {
          if (_DAT_00808a90 < *(float *)(&UNK_00808a44 + iVar3 * 8)) {
            fVar1 = (*(float *)(&UNK_00808a44 + iVar3 * 8) - _DAT_00808a90) * (float)param_3;
          }
          break;
        }
      } while (iVar3 != 0);
      if (fVar1 < _DAT_008089c4) {
        *(float *)(param_1 + 0xa0) = _DAT_008089c4;
        return;
      }
      if (_DAT_008089c0 <= fVar1) {
        fVar1 = _DAT_008089c0;
      }
      *(float *)(param_1 + 0xa0) = fVar1;
    }
  }
  return;
}

