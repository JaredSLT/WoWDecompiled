
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

undefined4 __thiscall
Movement_SweptBoxQuery(int param_1,float param_2,int param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_a4 [6];
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [8];
  float local_44;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [4];
  float local_c;
  float local_8;
  
  local_28 = *(float *)(param_1 + 0x10);
  local_24 = *(float *)(param_1 + 0x14);
  local_20 = *(float *)(param_1 + 0x18);
  local_8c = 1.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0;
  local_7c = 0.0;
  local_78 = 1.0;
  local_74 = 0.0;
  local_70 = 0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 1.0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x3f800000;
  if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) {
    Movement_C_MatrixAtObject(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c));
    Vec3_TransformMat4Copy(&local_8c);
    C3Vector_StoreXYZ(param_4 * local_8c + local_7c * param_5 + local_6c * param_6,
                 local_88 * param_4 + local_78 * param_5 + local_68 * param_6,
                 local_84 * param_4 + local_74 * param_5 + local_64 * param_6);
    param_4 = local_34;
    param_5 = local_30;
    param_6 = local_2c;
  }
  Vec3_IsFiniteChain(&local_28);
  _DAT_00c4e5a8 = local_20;
  DAT_00c4e5a0 = local_28 - *(float *)(param_1 + 0xb0);
  DAT_00c4e5a4 = local_24 - *(float *)(param_1 + 0xb0);
  _DAT_00c4e5ac = local_28 + *(float *)(param_1 + 0xb0);
  _DAT_00c4e5b0 = local_24 + *(float *)(param_1 + 0xb0);
  _DAT_00c4e5b4 = local_20 + *(float *)(param_1 + 0xb4);
  C3Vector_StoreXYZ(param_4 * param_2,param_5 * param_2,param_6 * param_2);
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    fVar12 = (float10)MoveLimit_EaseCapOrShift7cFromField18(*(int *)(param_1 + 0x78) + param_3);
    local_44 = (float)((float10)local_44 - fVar12);
  }
  if ((*(uint *)(param_1 + 0x40) & 0x2000) == 0) {
    if ((*(uint *)(param_1 + 0x40) & 0x200000) == 0) {
      fVar1 = *(float *)(param_1 + 0xb0) + _DAT_0080dfec;
      fVar12 = (float10)Unit_C_PitchLimitOrFieldB8();
      if (fVar12 * (float10)_DAT_0080e008 <= (float10)fVar1) {
        fVar12 = (float10)fVar1;
      }
      else {
        fVar12 = (float10)Unit_C_PitchLimitOrFieldB8();
        fVar12 = fVar12 * (float10)_DAT_0080e008;
      }
      fVar12 = fVar12 + (float10)param_2;
      puVar5 = &DAT_00c4e5a0;
      puVar11 = local_a4;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
      C3Vector_StoreXYZ((float)((float10)param_4 * fVar12),(float)((float10)param_5 * fVar12),
                   (float)((float10)param_6 * fVar12));
      Movement_AddVec3InPlace(&local_34);
      Movement_AddVec3InPlace(&local_34);
      puVar5 = (undefined4 *)Movement_IntersectAabb6(local_a4);
      puVar11 = &DAT_00c4e5a0;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
      RetOnly_304();
      fVar1 = param_2 * _DAT_007ffa24;
      C3Vector_StoreXYZ(param_4 * fVar1,param_5 * fVar1,param_6 * fVar1);
      C3Vector_StoreXYZ(local_34 + local_28,local_30 + local_24,local_2c + local_20);
      fVar1 = *(float *)(param_1 + 0xb0) * _DAT_0080e00c + fVar1;
      local_1c[2] = param_6;
      local_1c[0] = param_4 - fVar1;
      local_8 = param_6;
      local_1c[3] = param_4 + fVar1;
      local_1c[1] = param_5 - fVar1;
      local_c = param_5 + fVar1;
      puVar5 = (undefined4 *)Movement_IntersectAabb6(local_1c);
      puVar11 = &DAT_00c4e5a0;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
      RetOnly_304();
      fVar12 = (float10)Unit_C_PitchLimitOrFieldB8();
      if (fVar12 + fVar12 <= (float10)param_2) {
        fVar12 = (float10)param_2;
      }
      else {
        fVar12 = (float10)Unit_C_PitchLimitOrFieldB8();
        fVar12 = fVar12 + fVar12;
      }
      _DAT_00c4e5b4 = (float)(fVar12 + (float10)_DAT_00c4e5b4);
      fVar12 = (float10)Unit_C_PitchLimitOrFieldB8();
      _DAT_00c4e5a8 =
           (float)((float10)_DAT_00c4e5a8 - ((float10)param_2 * (float10)_DAT_0080e008 + fVar12));
      if ((*(uint *)(param_1 + 0x40) & 0x40000000) != 0) {
        _DAT_00c4e5a8 = _DAT_00c4e5a8 - _DAT_007ff9d8;
      }
    }
    else {
      param_2 = param_2 * _DAT_007ffa24;
      C3Vector_StoreXYZ(param_4 * param_2,param_5 * param_2,param_6 * param_2);
      C3Vector_StoreXYZ(param_4 + local_28,param_5 + local_24,param_6 + local_20);
      fVar1 = *(float *)(param_1 + 0xb0) * _DAT_0080e00c;
      local_1c[1] = local_30;
      local_c = local_30;
      local_1c[0] = local_34;
      local_1c[2] = local_2c;
      local_1c[3] = local_34;
      local_8 = local_2c;
      Vec3_SubtractScalar(param_2);
      PerFrame_AddScalarToVec3(param_2);
      local_1c[0] = local_1c[0] - fVar1;
      local_1c[3] = local_1c[3] + fVar1;
      local_1c[1] = local_1c[1] - fVar1;
      local_c = local_c + fVar1;
      if (fVar1 <= *(float *)(param_1 + 0xb4)) {
        fVar1 = *(float *)(param_1 + 0xb4);
      }
      local_8 = fVar1 + local_8;
      puVar5 = (undefined4 *)Movement_IntersectAabb6(local_1c);
      puVar11 = &DAT_00c4e5a0;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
      RetOnly_304();
    }
  }
  else {
    pfVar8 = &DAT_00c4e5a0;
    pfVar10 = local_1c;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar10 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar10 = pfVar10 + 1;
    }
    Movement_AddVec3InPlace(local_4c);
    Movement_AddVec3InPlace(local_4c);
    puVar5 = (undefined4 *)Movement_IntersectAabb6(local_1c);
    puVar11 = &DAT_00c4e5a0;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    RetOnly_304();
    if ((*(uint *)(param_1 + 0x40) & 0x40000000) != 0) {
      _DAT_00c4e5a8 = _DAT_00c4e5a8 - _DAT_007ff9d8;
    }
    fVar1 = local_44 * _DAT_0080e010;
    if (DAT_007ffd74 < fVar1) {
      DAT_00c4e5a0 = DAT_00c4e5a0 - fVar1;
      _DAT_00c4e5ac = _DAT_00c4e5ac + fVar1;
      DAT_00c4e5a4 = DAT_00c4e5a4 - fVar1;
      _DAT_00c4e5b0 = _DAT_00c4e5b0 + fVar1;
    }
  }
  Vec3_SubtractScalar(0x3ab60b61);
  PerFrame_AddScalarToVec3(0x3ab60b61);
  uVar6 = Unit_C_BuildMoveMask();
  cVar4 = CollideQuery_ResetOrCopyBit4000Hits(uVar6,0);
  if (cVar4 != '\0') {
    if (((*(uint *)(param_1 + 0x40) & 0x200000) != 0) &&
       (CollideQuery_ResetOrCopyBit4000Hits(0x30000,0), DAT_00c4e568 != 0)) {
      iVar7 = 0;
      param_2 = (float)DAT_00c4e568;
      do {
        fVar1 = -*(float *)(iVar7 + 0xc + DAT_00c4e56c);
        puVar5 = (undefined4 *)Vec3_NegateToDest(&param_4);
        uVar6 = puVar5[1];
        uVar3 = puVar5[2];
        puVar11 = (undefined4 *)(DAT_00c4e56c + iVar7);
        *puVar11 = *puVar5;
        puVar11[1] = uVar6;
        puVar11[2] = uVar3;
        iVar7 = iVar7 + 0x34;
        param_2 = (float)((int)param_2 + -1);
        puVar11[3] = fVar1;
        local_8 = fVar1;
      } while (param_2 != 0.0);
    }
    iVar7 = DAT_00c4e530;
    if ((*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) &&
       (Mat44_StoreScaledRigidInverse(&local_e4,0x3f800000), iVar7 != 0)) {
      iVar9 = 0;
      do {
        Vec3_TransformMat4Copy(&local_e4);
        Vec3_TransformMat4Copy(&local_e4);
        Vec3_TransformMat4Copy(&local_e4);
        pfVar8 = (float *)(iVar9 + DAT_00c4e534);
        pfVar10 = (float *)(iVar9 + DAT_00c4e534);
        iVar9 = iVar9 + 0x34;
        iVar7 = iVar7 + -1;
        param_4 = local_d4 * pfVar10[1] + local_c4 * pfVar10[2] + local_e4 * *pfVar8;
        param_5 = local_d0 * pfVar10[1] + local_c0 * pfVar10[2] + local_e0 * *pfVar10;
        fVar1 = *pfVar10;
        fVar2 = pfVar10[1];
        *pfVar10 = param_4;
        pfVar10[1] = param_5;
        param_6 = local_cc * fVar2 + local_bc * pfVar10[2] + local_dc * fVar1;
        pfVar10[2] = param_6;
        pfVar10[3] = -(param_4 * pfVar10[4] + param_5 * pfVar10[5] + param_6 * pfVar10[6]);
      } while (iVar7 != 0);
    }
    return 1;
  }
  return 0;
}

