
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_ApplyAttachScale(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined1 local_b0 [12];
  float local_a4;
  float local_a0;
  float local_9c;
  float local_90;
  undefined1 local_74 [12];
  float local_68;
  float local_64;
  float local_60;
  float local_54;
  undefined1 local_38 [8];
  float local_30;
  undefined1 local_2c [8];
  float local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = (float)param_2[0x37];
  if (local_c == 0.0) {
    local_c = (float)param_2[0x36];
  }
  if ((local_c != 0.0) && (iVar2 = CM2Model_RequireLoadedChildren(0,0), iVar2 != 0)) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 4;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
    if (param_2[0x37] == 0) {
      local_10 = (float)param_2[0x26];
    }
    else {
      local_10 = (float)param_2[0x27];
    }
    local_8 = (float)param_2[0x25];
    fVar6 = (float10)(**(code **)(*param_2 + 0x1c))();
    local_8 = (float)(fVar6 * (float10)local_8 * (float10)local_10);
    if ((*(uint *)(param_2[2] + 8) >> 3 & 1) == 0) {
      if (((*(uint *)(param_2[2] + 8) >> 6 & 1) == 0) ||
         (M2Model_StoreBoundCenter(&local_30), local_24 <= _DAT_008029d0)) {
        fVar5 = local_8 + local_8;
      }
      else {
        fVar5 = local_24 * _DAT_00808aac * local_8;
      }
      *(float *)(param_1 + 0x124) = fVar5;
      *(float *)(param_1 + 0x120) = fVar5;
      *(float *)(param_1 + 0x11c) = fVar5;
    }
    else {
      local_10 = -NAN;
      uVar3 = (**(code **)(*param_2 + 0xa4))();
      switch(uVar3) {
      default:
        iVar2 = 0;
        break;
      case 1:
        iVar2 = 0x61;
        break;
      case 3:
        iVar2 = 100;
        break;
      case 4:
        iVar2 = 0x66;
        break;
      case 5:
        iVar2 = 0x67;
        break;
      case 6:
        iVar2 = 0x68;
        break;
      case 7:
        iVar2 = 6;
        break;
      case 8:
        iVar2 = 0x73;
      }
      if (*(int *)(DAT_00be0cf4 + 0x28) != 0) {
        iVar2 = 0;
      }
      if (0 < *(int *)(param_2[0x44] + 0x1fc)) {
        iVar2 = 0x5b;
        local_10 = 0.0;
      }
      iVar4 = M2Model_HasAttachment(0x11);
      if (iVar4 == 0) {
        M2Model_CopyBoxAtD0(local_38);
        fVar5 = (local_24 - local_30) * local_8 * _DAT_00804588;
      }
      else {
        M2Model_CopyAttachPivot(&local_1c,0x11);
        fVar5 = (local_14 + _DAT_00808ab0) * local_8;
      }
      *(float *)(param_1 + 0x11c) = fVar5 + *(float *)(param_1 + 0x11c);
      *(float *)(param_1 + 0x120) = fVar5 + *(float *)(param_1 + 0x120);
      *(float *)(param_1 + 0x124) = fVar5 + *(float *)(param_1 + 0x124);
      iVar4 = M2Model_HasAnimId(iVar2);
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      local_20 = M2Model_HasAnimId(0);
      iVar4 = M2Model_HasAnimId(0x2a);
      fVar5 = local_8;
      if (local_20 != 0) {
        if (iVar4 != 0) {
          SegmentCount_Splat3(0);
          SegmentCount_Splat3(0);
          uVar7 = 0;
          uVar3 = SegmentCount_Splat3(0);
          StoreVec3AndScalar(uVar3,uVar7);
          SegmentCount_Splat3(0);
          SegmentCount_Splat3(0);
          uVar7 = 0;
          uVar3 = SegmentCount_Splat3(0);
          StoreVec3AndScalar(uVar3,uVar7);
          M2Model_FillSequenceInfo(0,0,local_b0);
          M2Model_FillSequenceInfo(0x2a,0,local_74);
          *(float *)(param_1 + 0x124) =
               *(float *)(param_1 + 0x124) - (local_90 * local_8 - local_54 * local_8);
        }
        SegmentCount_Splat3(0);
        SegmentCount_Splat3(0);
        uVar7 = 0;
        uVar3 = SegmentCount_Splat3(0);
        StoreVec3AndScalar(uVar3,uVar7);
        SegmentCount_Splat3(0);
        SegmentCount_Splat3(0);
        uVar7 = 0;
        uVar3 = SegmentCount_Splat3(0);
        StoreVec3AndScalar(uVar3,uVar7);
        M2Model_FillSequenceInfo(0,0,local_74);
        M2Model_FillSequenceInfo(iVar2,0,local_b0);
        fVar5 = local_8;
        local_68 = local_68 * local_8;
        local_64 = local_64 * local_8;
        local_60 = local_60 * local_8;
        CameraClip_ScaleVec3(local_8);
        local_a4 = local_a4 * local_8;
        local_a0 = local_a0 * local_8;
        local_9c = local_9c * local_8;
        CameraClip_ScaleVec3(fVar5);
        *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) - (local_54 - local_90);
        if (iVar2 == 0x5b) {
          *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) - (local_54 - local_90);
        }
      }
      if ((local_10 != -NAN) && (iVar2 = M2Model_HasAttachment(local_10), iVar2 != 0)) {
        M2Model_CopyAttachPivot(local_2c,local_10);
        local_c = local_24 * local_8;
        if (((*(uint *)(param_2[0x44] + 0xa0) >> 0x14 & 1) != 0) &&
           ((iVar2 = M2Model_HasAnimId(0), iVar2 != 0 && (iVar2 = M2Model_HasAnimId(0x87), iVar2 != 0)))) {
          CameraClip_SetSixDwords(0);
          local_1c = 0;
          local_18 = 0;
          local_14 = 0.0;
          StoreVec3AndScalar(&local_1c,0);
          CameraClip_SetSixDwords(0);
          local_1c = 0;
          local_18 = 0;
          local_14 = 0.0;
          StoreVec3AndScalar(&local_1c,0);
          M2Model_FillSequenceInfo(0,0,local_b0);
          M2Model_FillSequenceInfo(0x87,0,local_74);
          local_a4 = local_a4 * local_8;
          local_a0 = local_a0 * local_8;
          local_9c = local_9c * local_8;
          CameraClip_ScaleVec3(fVar5);
          local_68 = local_68 * local_8;
          local_64 = local_64 * local_8;
          local_60 = local_60 * local_8;
          CameraClip_ScaleVec3(fVar5);
          local_c = local_c - (local_90 - local_54);
        }
        *(float *)(param_1 + 0x11c) = local_c + *(float *)(param_1 + 0x11c);
        *(float *)(param_1 + 0x120) = local_c + *(float *)(param_1 + 0x120);
        *(float *)(param_1 + 0x124) = local_c + *(float *)(param_1 + 0x124);
      }
    }
    fVar5 = *(float *)(param_1 + 0x11c);
    fVar1 = DAT_008089cc;
    if ((DAT_008089cc <= fVar5) && (fVar1 = fVar5, _DAT_008089c8 <= fVar5)) {
      fVar1 = _DAT_008089c8;
    }
    *(float *)(param_1 + 0x11c) = fVar1;
    fVar5 = *(float *)(param_1 + 0x120);
    fVar1 = DAT_008089cc;
    if ((DAT_008089cc <= fVar5) && (fVar1 = fVar5, _DAT_008089c8 <= fVar5)) {
      fVar1 = _DAT_008089c8;
    }
    *(float *)(param_1 + 0x120) = fVar1;
    fVar5 = *(float *)(param_1 + 0x124);
    fVar1 = DAT_008089cc;
    if ((DAT_008089cc <= fVar5) && (fVar1 = fVar5, _DAT_008089c8 <= fVar5)) {
      fVar1 = _DAT_008089c8;
    }
    *(float *)(param_1 + 0x124) = fVar1;
    uVar3 = thunk_ServerLink_TruncTickOrTsc();
    CameraClip_ChooseSlotStoreFc(param_2,uVar3);
    Liquid_ApplySurfaceHeightDelta(param_2);
    return 1;
  }
  return 0;
}

