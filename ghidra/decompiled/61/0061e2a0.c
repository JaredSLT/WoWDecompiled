
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CMissile_StepBySpeedDt(int param_1,float param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined1 local_e0 [4];
  undefined1 local_dc [52];
  int local_a8;
  undefined1 local_a0 [12];
  float *local_94;
  float local_90 [19];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  if (*(float *)(param_1 + 0x1c) != DAT_007ffd74) {
    local_20 = (float)TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14)
                                     ,0x2fc);
    if ((local_20 == 0.0) || ((*(uint *)(*(int *)((int)local_20 + 8) + 8) >> 3 & 1) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
      if ((*(byte *)(param_1 + 0x38) & 8) == 0) {
        CMissile_ComputeImpact();
      }
    }
    if (((*(int *)(param_1 + 0x74) != 0) &&
        (iVar2 = thunk_ServerLink_TruncTickOrTsc(), -1 < iVar2 - *(int *)(param_1 + 0x74))) &&
       (*(undefined4 *)(param_1 + 0x74) = 0, bVar1)) {
      iVar2 = (-(uint)((*(uint *)(param_1 + 0x38) & 0x10) != 0) & 0xfffffffa) + 0x1e;
      CameraClip_SetSixDwords(0);
      uVar9 = 0;
      uVar3 = SegmentCount_Splat3(0);
      StoreVec3AndScalar(uVar3,uVar9);
      M2Model_FillSequenceInfo(iVar2,0,local_dc);
      if (local_a8 != 0) {
        Unit_C_PlayAnimIdOrStorePending(iVar2);
      }
      RetOnly_304();
    }
    pfVar6 = (float *)(param_1 + 0x20);
    param_2 = param_2 * *(float *)(param_1 + 0x1c);
    local_94 = pfVar6;
    C3Vector_StoreXYZ(*(float *)(param_1 + 0x2c) - *pfVar6,
                 *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x24),
                 *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x28));
    if ((local_38 * local_38 + local_30 * local_30 + local_34 * local_34 < param_2 * param_2) &&
       ((*(byte *)(param_1 + 0x38) & 2) == 0)) {
      uVar3 = CMissile_OnArrival(-(uint)bVar1 & (uint)local_20,&local_38);
      return uVar3;
    }
    local_24 = local_30;
    local_2c = local_38;
    local_28 = local_34;
    fVar7 = (float10)Code_d94108d9();
    local_20 = (float)SQRT(fVar7);
    if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
      CMissile_ScaleVec3ByGlobalOverT(local_20);
    }
    C3Vector_StoreXYZ(local_2c * param_2,local_28 * param_2,local_24 * param_2);
    *pfVar6 = local_10 + *pfVar6;
    local_90[6] = local_2c;
    local_90[7] = local_28;
    local_90[8] = local_24;
    local_90[9] = 0.0;
    *(float *)(param_1 + 0x24) = local_c + *(float *)(param_1 + 0x24);
    local_90[10] = 0.0;
    local_90[0xb] = 1.0;
    local_90[0xc] = 0.0;
    local_90[0xd] = 0.0;
    local_90[0xe] = 0.0;
    *(float *)(param_1 + 0x28) = local_8 + *(float *)(param_1 + 0x28);
    local_90[0x12] = *pfVar6;
    local_44 = *(undefined4 *)(param_1 + 0x24);
    local_40 = *(undefined4 *)(param_1 + 0x28);
    local_90[0xf] = 0.0;
    local_90[0x10] = 1.0;
    local_90[0x11] = 0.0;
    local_3c = 0x3f800000;
    C3Vector_StoreXYZ(local_24 * DAT_007ffd74 - local_28,local_2c - local_24 * DAT_007ffd74,
                 local_28 * DAT_007ffd74 - local_2c * DAT_007ffd74);
    local_90[0xc] = local_8;
    local_90[10] = local_10;
    local_90[0xb] = local_c;
    if (local_8 * local_8 + local_c * local_c + local_10 * local_10 <= _DAT_0080c5c8) {
      local_90[6] = 0.0;
      local_90[7] = 0.0;
      local_90[8] = 1.0;
      local_90[10] = 1.0;
      local_90[0xb] = 0.0;
      local_90[0xc] = 0.0;
      local_10 = 0.0;
      local_c = 1.0;
      local_8 = 0.0;
    }
    else {
      fVar7 = (float10)Code_d94108d9();
      if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
        CMissile_ScaleVec3ByGlobalOverT((float)SQRT(fVar7));
      }
      local_10 = local_90[0xc] * local_90[7] - local_90[0xb] * local_90[8];
      local_c = local_90[10] * local_90[8] - local_90[0xc] * local_90[6];
      local_8 = local_90[0xb] * local_90[6] - local_90[10] * local_90[7];
    }
    local_90[0xe] = local_10;
    local_90[0x10] = local_8;
    local_90[0xf] = local_c;
    M2Model_StoreMatrixAtBc(local_90 + 6);
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar3 = 0;
      pcVar8 = CMissile_StepBySpeedThenField7c;
      iVar2 = param_1;
      M2Model_CopyMatrixAtBc(local_e0);
      uVar3 = WEntity_InitMissile(pcVar8,uVar3,iVar2);
      *(undefined4 *)(param_1 + 0x7c) = uVar3;
    }
    local_90[0] = 0.0;
    local_90[1] = 0.0;
    local_90[2] = 0.0;
    local_90[3] = 0.0;
    local_90[4] = 0.0;
    local_90[5] = 0.0;
    iVar2 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar2 != 0) {
      pfVar4 = (float *)M2Model_CopyBoundBox(local_1c);
      pfVar5 = local_90;
      for (iVar2 = 6; pfVar6 = local_94, iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
    }
    C3Vector_StoreXYZ(local_90[3] + local_90[0],local_90[4] + local_90[1],local_90[5] + local_90[2]);
    C3Vector_ScaleByFloat(0x3f000000);
    Entity_ApplyMat3PosToQuatAabb(local_90,local_a0,0);
    M2Model_LinkOrUnlinkAt44(1);
    M2Model_StoreField1d8Or50(param_3);
    if (*(int *)(param_1 + 0x44) != 0) {
      local_8 = *(float *)(param_1 + 0x1c);
      local_10 = local_2c * local_8;
      local_c = local_28 * local_8;
      local_8 = local_24 * local_8;
      FmodSound_ApplyStored3DAttributes(pfVar6,&local_10);
      return 1;
    }
    if (((*(byte *)(param_1 + 0x38) & 2) == 0) && (*(int *)(param_1 + 0x40) != 0)) {
      uVar3 = SoundDef_OpenPositioned();
      *(undefined4 *)(param_1 + 0x44) = uVar3;
    }
  }
  return 1;
}

