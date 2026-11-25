
undefined4 __thiscall Movement_TraceOffsetAabbOrReturn1(int param_1,float param_2,float param_3,float param_4)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_a4 [8];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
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
  local_74 = 1.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  local_64 = 0.0;
  local_60 = 1.0;
  local_5c = 0.0;
  local_58 = 0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x3f800000;
  if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) {
    Movement_C_MatrixAtObject(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c));
    Vec3_TransformMat4Copy(&local_74);
    C3Vector_StoreXYZ(param_2 * local_74 + local_64 * param_3 + local_54 * param_4,
                 local_70 * param_2 + local_60 * param_3 + local_50 * param_4,
                 local_6c * param_2 + local_5c * param_3 + local_4c * param_4);
    param_2 = local_34;
    param_3 = local_30;
    param_4 = local_2c;
  }
  C3Vector_StoreXYZ(local_28 + param_2,local_24 + param_3,local_20 + param_4);
  local_1c[0] = param_2 - *(float *)(param_1 + 0xb0);
  local_1c[1] = param_3 - *(float *)(param_1 + 0xb0);
  local_1c[3] = param_2 + *(float *)(param_1 + 0xb0);
  local_1c[2] = param_4;
  local_c = param_3 + *(float *)(param_1 + 0xb0);
  local_8 = param_4 + *(float *)(param_1 + 0xb4);
  cVar3 = AabbSixFloat_ContainsHalfOpen(local_1c);
  if ((cVar3 != '\0') && (cVar3 = AabbSixFloat_ContainsHalfOpen(local_1c + 3), cVar3 != '\0')) {
    return 1;
  }
  pfVar4 = local_1c;
  pfVar6 = local_a4;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  Vec3_SubtractScalar(0x3e2aaaab);
  PerFrame_AddScalarToVec3(0x3e2aaaab);
  pfVar4 = (float *)Movement_IntersectAabb6(&DAT_00c4e5a0);
  pfVar6 = local_a4;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  RetOnly_304();
  uVar9 = 0;
  uVar5 = Unit_C_BuildMoveMask(0);
  cVar3 = CollideQuery_ResetOrCopyBit4000Hits(uVar5,uVar9);
  if (cVar3 != '\0') {
    if (((*(uint *)(param_1 + 0x40) & 0x200000) != 0) &&
       (CollideQuery_ResetOrCopyBit4000Hits(0x30000,0), DAT_00c4e568 != 0)) {
      iVar8 = 0;
      iVar7 = DAT_00c4e568;
      do {
        fVar10 = -*(float *)(iVar8 + 0xc + DAT_00c4e56c);
        uVar5 = Vec3_NegateToDest(&param_2);
        CGxDevice_Copy3AndStore(uVar5,fVar10);
        puVar1 = (undefined4 *)(iVar8 + DAT_00c4e56c);
        *puVar1 = local_84;
        puVar1[1] = local_80;
        puVar1[2] = local_7c;
        iVar8 = iVar8 + 0x34;
        iVar7 = iVar7 + -1;
        puVar1[3] = local_78;
      } while (iVar7 != 0);
    }
    pfVar4 = local_a4;
    pfVar6 = (float *)&DAT_00c4e5a0;
    for (iVar7 = 6; iVar8 = DAT_00c4e530, iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    if ((*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) &&
       (Mat44_StoreScaledRigidInverse(&local_e4,0x3f800000), iVar8 != 0)) {
      iVar7 = 0;
      do {
        Vec3_TransformMat4Copy(&local_e4);
        Vec3_TransformMat4Copy(&local_e4);
        Vec3_TransformMat4Copy(&local_e4);
        pfVar4 = (float *)(DAT_00c4e534 + iVar7);
        pfVar6 = (float *)(DAT_00c4e534 + iVar7);
        iVar7 = iVar7 + 0x34;
        iVar8 = iVar8 + -1;
        param_2 = local_d4 * pfVar6[1] + local_c4 * pfVar6[2] + local_e4 * *pfVar4;
        param_3 = local_d0 * pfVar6[1] + local_c0 * pfVar6[2] + local_e0 * *pfVar6;
        fVar10 = *pfVar6;
        fVar2 = pfVar6[1];
        *pfVar6 = param_2;
        pfVar6[1] = param_3;
        param_4 = local_cc * fVar2 + local_bc * pfVar6[2] + local_dc * fVar10;
        pfVar6[2] = param_4;
        pfVar6[3] = -(param_2 * pfVar6[4] + param_3 * pfVar6[5] + param_4 * pfVar6[6]);
      } while (iVar8 != 0);
    }
    return 1;
  }
  return 0;
}

