
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_FollowTarget(int *param_1,int *param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  undefined1 local_6c [12];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  float *local_2c;
  float *local_28;
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  uVar11 = 0;
  if (param_2 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (((*(byte *)(param_1 + 0x24) & 4) == 0) && (iVar7 = CameraClip_ApplyAttachScale(param_2), iVar7 == 0)) {
    return;
  }
  local_18 = (int *)0x0;
  local_c = 0;
  local_20 = 0.0;
  local_8 = 0.0;
  local_1c = 0.0;
  if ((*(uint *)(param_2[2] + 8) >> 3 & 1) == 0) {
LAB_0050e9bc:
    uVar8 = 0;
  }
  else {
    local_c = *(uint *)(param_2[0x44] + 0xa0) >> 0x14 & 1;
    local_18 = param_2;
    uVar11 = Unit_IsLocalPlayerNotStateC();
    local_20 = (float)(uVar11 & 0xff);
    iVar7 = param_2[0x46];
    if (((*(int *)(iVar7 + 0xa4) == 0) ||
        (uVar11 = *(uint *)(*(int *)(iVar7 + 0xa4) + 0x18), (uVar11 & 4) != 0)) ||
       (local_8 = 1.4013e-45, (uVar11 & 0x200) == 0)) {
      local_8 = 0.0;
    }
    uVar11 = *(uint *)(iVar7 + 0x40) & 0x200000;
    if ((*(int *)(iVar7 + 0xa4) == 0) || ((*(byte *)(*(int *)(iVar7 + 0xa4) + 0x18) & 4) != 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    local_1c = *(float *)(iVar7 + 0x20);
    if ((!bVar4) || (local_c != 0)) goto LAB_0050e9bc;
    uVar8 = 1;
  }
  CameraClip_SyncFearYaw(uVar8);
  (**(code **)(*param_2 + 0x14))(&local_3c);
  if (((local_3c == (float)param_1[0x5d]) && (local_38 == (float)param_1[0x5e])) &&
     (local_34 == (float)param_1[0x5f])) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  local_30 = (uint)bVar5;
  if ((local_c != 0) && (param_1[0x95] == 0)) {
    uVar8 = thunk_ServerLink_TruncTickOrTsc();
    CameraClip_SmoothYaw(0,0,0x3f800000,uVar8);
  }
  if (param_1[0x4a] != 0) {
    CameraClip_TickMoveAxes(param_3);
  }
  CameraClip_AdvanceSmooth(param_2,param_3);
  CameraClip_EvalYawPitch(param_2,&local_10,&local_14,local_24);
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  if ((local_8 == 0.0) && (uVar11 == 0)) {
    local_58 = local_34 + (float)param_1[0x3f];
    local_54 = local_3c;
    local_50 = local_38;
    local_4c = local_58;
    pfVar9 = (float *)(**(code **)(*param_1 + 4))(local_6c);
    fVar1 = (float)param_1[0x3b];
    local_5c = fVar1 * pfVar9[1];
    local_58 = fVar1 * pfVar9[2];
    local_54 = local_54 - fVar1 * *pfVar9;
    local_50 = local_50 - local_5c;
    local_4c = local_4c - local_58;
    CameraClip_TickShakes(&local_54,&local_48);
  }
  CameraClip_BobOffset(param_1 + 0x44);
  local_48 = local_48 + (float)param_1[0x44];
  uVar2 = param_1[0x24];
  local_44 = local_44 + (float)param_1[0x45];
  local_40 = local_40 + (float)param_1[0x46];
  local_28 = (float *)(uVar2 & 0x200000);
  fVar12 = (float10)Liquid_ApplySurfaceHeightDelta(param_2);
  local_2c = (float *)(float)fVar12;
  iVar7 = Client_GetTickPtr();
  fVar1 = param_3;
  local_8 = local_14 + (float)param_1[0x41];
  if (uVar11 != 0) {
    if ((local_18 != (int *)0x0) && ((*(uint *)(local_18[2] + 8) >> 4 & 1) != 0)) {
      bVar5 = *(byte *)(local_18[0x39a] + 0x1d);
      if (99 < bVar5) {
        bVar5 = 100;
      }
      local_18 = (int *)(uint)bVar5;
      if ((float)(int)local_18 * _DAT_008029d0 != DAT_007ffd74) goto LAB_0050ecae;
    }
    uVar11 = param_1[0x24];
    if ((((((uVar11 & 0x100000) != 0) || ((uVar11 & 0x200000) != 0)) &&
         (*(int *)(DAT_00be0cd0 + 0x28) != 0)) &&
        ((_DAT_008029d4 <= ABS(local_1c) && (uVar3 = *(uint *)(iVar7 + 4), (uVar3 & 0xc00) == 0))))
       && (local_20 == 0.0)) {
      local_20 = *(float *)(DAT_00be0f4c + 0x24) * _DAT_007ffaac;
      local_1c = *(float *)(DAT_00be0fd8 + 0x24) * _DAT_007ffaac;
      if (((((uVar11 & 0x200000) != 0) && (local_20 < DAT_007ffd74)) &&
          (((uVar3 & 1) == 0 || ((local_8 < DAT_007ffd74 && (local_20 < local_8)))))) ||
         ((((uVar11 & 0x100000) != 0 && (DAT_007ffd74 < local_1c)) &&
          (((uVar3 & 1) == 0 || ((DAT_007ffd74 < local_8 && (local_8 < local_1c)))))))) {
        uVar8 = 0;
        fVar14 = param_3;
        Client_GetTickPtr(param_3,0);
        InputControl_ApplyMousePitch(fVar14,uVar8);
      }
    }
  }
LAB_0050ecae:
  if (*(int *)(DAT_00be1088 + 0x28) != 0) {
    if ((local_28 == (float *)0x0) || (uVar11 = param_1[0x24], (uVar11 & 0x100000) == 0)) {
      if (((uVar2 & 0x100000) == 0) || (uVar11 = param_1[0x24], (uVar11 & 0x200000) == 0))
      goto LAB_0050ed39;
      param_3 = *(float *)(DAT_00be0fdc + 0x24);
    }
    else {
      param_3 = *(float *)(DAT_00be0f2c + 0x24);
    }
    param_3 = param_3 * _DAT_007ffaac;
    if (param_3 != DAT_007ffd74) {
      if ((uVar11 & 1) == 0) {
        CameraClip_SmoothPitch(param_3,0,0x3f800000,fVar1);
      }
      else {
        param_1[0x3d] = (int)param_3;
        param_1[0x78] = (int)param_3;
      }
    }
  }
LAB_0050ed39:
  param_1[0x24] = param_1[0x24] & 0xfffcffff;
  uVar11 = CameraClip_CollideAxes(&local_3c,&param_3,&local_8,&local_48,local_2c);
  local_34 = local_34 + local_8;
  param_1[0x24] = param_1[0x24] | uVar11;
  iVar7 = CameraClip_PitchOffsetNeedsClear();
  if (iVar7 == 0) {
    param_1[0x7e] = param_1[0x41];
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[0x24] = param_1[0x24] & 0xf7ffffff;
  }
  else {
    CameraClip_SmoothPitchOffset(0,0,0x3f800000,fVar1);
  }
  if ((*(byte *)(param_1 + 0x24) & 8) != 0) {
    param_3 = DAT_008089a8;
  }
  piVar10 = (int *)CameraClip_EyeFromDistance(local_6c,&local_3c,param_3,&local_48);
  param_1[2] = *piVar10;
  param_1[3] = piVar10[1];
  param_1[4] = piVar10[2];
  if ((DAT_00be0cc4 & 1) == 0) {
    DAT_00be0cc4 = DAT_00be0cc4 | 1;
    _DAT_00be0f20 = 0;
    _DAT_00be0f24 = 0x3f800000;
    _DAT_00be0f28 = 0;
    Crt_AtexitMapOnexitResult(RetOnly_112);
  }
  if (_DAT_00801360 <= ABS((float)param_1[0x41])) {
    Mat3_ReplaceByAxisAngleProduct(param_1[0x41],&DAT_00be0f20,1);
  }
  if (_DAT_00808a00 < (float)param_1[0x3b] - param_3) {
    fVar14 = param_3 + _DAT_00808a00;
    param_1[0x65] = 0x40000000;
    param_1[100] = (int)fVar1;
    fVar14 = fVar14 + _DAT_008026bc;
    param_1[0x24] = param_1[0x24] | 0x4000000;
    param_1[0x3b] = (int)fVar14;
    param_1[0x67] = (int)fVar14;
  }
  if (_DAT_00808a04 < (float)param_1[0x3f] - local_8) {
    fVar14 = local_8 + _DAT_00808a04;
    param_1[0x71] = 0x40000000;
    param_1[0x70] = (int)fVar1;
    fVar14 = fVar14 + _DAT_008026bc;
    param_1[0x24] = param_1[0x24] | 0x20000000;
    param_1[0x3f] = (int)fVar14;
    param_1[0x73] = (int)fVar14;
  }
  fVar14 = _DAT_008089b0;
  if (((param_3 < (float)param_1[0x3f]) && ((float)param_1[0x3d] < _DAT_00808a98)) &&
     (local_8 = (_DAT_00808a94 - (float)param_1[0x3d]) / (_DAT_00808a94 - _DAT_00808a98),
     _DAT_008029d4 <= ABS(local_8))) {
    fVar14 = _DAT_008089b0 / (local_8 * local_8);
  }
  param_3 = param_3 - (float)param_1[0xe];
  if (param_3 < fVar14) {
    if (param_3 <= _DAT_00808abc) {
      thunk_WorldFrame_ApplyCameraFade(0);
      local_28 = (float *)(param_1 + 5);
      local_2c = (float *)(param_1 + 6);
      param_3 = local_10;
      fVar12 = (float10)fcos((float10)local_10);
      fVar13 = (float10)fsin((float10)local_10);
      *local_28 = (float)fVar12;
      *local_2c = (float)fVar13;
      local_60 = *local_28;
      local_5c = (float)param_1[6];
      local_58 = (float)param_1[7];
      thunk_Vec3_StoreZeroSideAndCross(&local_60);
    }
    else {
      CosineSmoothstep(0,0x437f0000,param_3 / fVar14);
      uVar6 = TheTruncateItCalls();
      param_3 = (float)CONCAT31(param_3._1_3_,uVar6);
      thunk_WorldFrame_ApplyCameraFade(param_3);
    }
  }
  else {
    thunk_WorldFrame_ApplyCameraFade(0xff);
  }
  CameraClip_ChooseSlotStoreFc(param_2,fVar1);
  if (local_30 != 0) {
    param_1[0x5d] = (int)local_3c;
    param_1[0x5e] = (int)local_38;
    param_1[0x5f] = (int)local_34;
  }
  param_1[0x95] = local_c;
  return;
}

