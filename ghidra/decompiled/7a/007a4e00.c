
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-device.md: introduced as the function */

void __fastcall FmodSound_Orient3DToListener(float *param_1)

{
  float *pfVar1;
  uint uVar2;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (((DAT_00cf55d4 & 1) != 0) || (uVar2 = DAT_00cf55d4, DAT_00cf55d4 == 0)) {
    uVar2 = 0;
  }
  do {
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return;
      }
      if (*(int *)(uVar2 + 0x30) != -1) break;
LAB_007a4fec:
      uVar2 = *(uint *)(DAT_00cf55cc + 4 + uVar2);
    }
    if (((*(float *)(uVar2 + 0x4c) < DAT_007ffd74) ||
        (local_8 = _DAT_007ff9d8, *(float *)(uVar2 + 0x4c) < _DAT_007ff9d8)) &&
       (local_8 = DAT_007ffd74, DAT_007ffd74 <= *(float *)(uVar2 + 0x4c))) {
      local_8 = *(float *)(uVar2 + 0x4c);
    }
    local_8 = local_8 * _DAT_00808acc;
    local_14 = *(float *)(uVar2 + 0x50) - *param_1;
    local_10 = *(float *)(uVar2 + 0x54) - param_1[1];
    if ((ABS(local_14) < _DAT_00801360) && (ABS(local_10) < _DAT_00801360)) goto LAB_007a4fec;
    local_68 = 0x3f800000;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0x3f800000;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0x3f800000;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_c = _DAT_007ff9d8 / SQRT(local_14 * local_14 + local_10 * local_10);
    local_14 = local_c * local_14;
    local_10 = local_10 * local_c;
    local_c = local_c * DAT_007ffd74;
    local_20 = local_10 - local_c * DAT_007ffd74;
    local_1c = local_c * DAT_007ffd74 - local_14;
    local_18 = local_14 * DAT_007ffd74 - local_10 * DAT_007ffd74;
    Mat34_ReplaceByAxisAngleProduct(local_8,&local_20,0);
    pfVar1 = (float *)Vec3_MulAffine34(&local_68);
    local_24 = *pfVar1 + *param_1;
    local_10 = pfVar1[1] + param_1[1];
    local_28 = pfVar1[2] + param_1[2];
    local_2c = -local_10;
    local_14 = local_24;
    local_c = local_28;
    _FSOUND_3D_SetAttributes_12(*(undefined4 *)(uVar2 + 0x30),&local_2c,0);
    uVar2 = *(uint *)(DAT_00cf55cc + 4 + uVar2);
  } while( true );
}

