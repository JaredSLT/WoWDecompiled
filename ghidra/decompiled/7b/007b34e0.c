
void __thiscall M2Particle_StoreUnionSphere4(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 local_9c [64];
  undefined1 local_5c [4];
  undefined1 local_58 [16];
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 100);
  if (local_8 == 0) {
    *param_2 = *(float *)(param_1 + 0x22c);
    param_2[1] = *(float *)(param_1 + 0x230);
    param_2[2] = *(float *)(param_1 + 0x234);
    param_2[3] = 0.0;
    pfVar6 = param_2;
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar4 = *(int *)(param_1 + 0x3c);
      iVar1 = 5;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x4c);
      iVar1 = 6;
    }
    puVar3 = (undefined4 *)((**(int **)(param_1 + 0x5c) << iVar1) + iVar4);
    local_44 = *puVar3;
    local_40 = puVar3[1];
    local_3c = puVar3[2];
    local_38 = *puVar3;
    local_34 = puVar3[1];
    local_30 = puVar3[2];
    uVar7 = 1;
    if (1 < local_8) {
      do {
        if (*(int *)(param_1 + 0x28) == 0) {
          iVar4 = *(int *)(param_1 + 0x3c);
          iVar1 = 5;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x4c);
          iVar1 = 6;
        }
        iVar4 = (*(int *)(*(int *)(param_1 + 0x5c) + uVar7 * 4) << iVar1) + iVar4;
        Store_Vec3Min_IntoFirst(iVar4);
        Vec3_StoreComponentMax(iVar4);
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_8);
    }
    uVar9 = 0x3f000000;
    Vec3_StoreSum(&local_38);
    C3Vector_ScaleByFloat(uVar9);
    pfVar6 = param_2;
    *param_2 = local_28;
    param_2[1] = local_24;
    param_2[2] = local_20;
    param_2[3] = 0.0;
    if (*(int *)(param_1 + 0x28) == 1) {
      pfVar5 = (float *)M2Model_StoreBoundCenter(local_58);
      local_1c = *pfVar5;
      local_18 = pfVar5[1];
      local_14 = pfVar5[2];
      local_10 = pfVar5[3];
    }
    else {
      local_10 = 1.0;
    }
    local_c = 0;
    if (local_8 != 0) {
      do {
        if (*(int *)(param_1 + 0x28) == 0) {
          iVar4 = *(int *)(param_1 + 0x3c);
          iVar1 = 5;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x4c);
          iVar1 = 6;
        }
        pfVar5 = (float *)((*(int *)(*(int *)(param_1 + 0x5c) + local_c * 4) << iVar1) + iVar4);
        local_2c = 0;
        RampBytes_LerpOrCintrin2(pfVar5[7],*(undefined4 *)(param_1 + 0x1a8),&local_2c,local_48,local_5c,&param_2
                    );
        if (*(float *)(param_1 + 0x1c0) != DAT_007ffd74) {
          param_2 = (float *)((*(float *)(param_1 + 0x1b8) + *(float *)(param_1 + 0x1c0)) *
                             (float)param_2);
        }
        if ((*(uint *)(param_1 + 0x1ac) & 0x200) != 0) {
          param_2 = (float *)((float)param_2 * *(float *)(param_1 + 0x264));
        }
        fVar2 = (float)param_2 * local_10 +
                SQRT((*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                     (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                     (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]));
        if (pfVar6[3] < fVar2) {
          pfVar6[3] = fVar2;
        }
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
  }
  if (*(float **)(param_1 + 0x7c) != (float *)0x0) {
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    piVar8 = (int *)(param_1 + 0x80);
    param_2 = *(float **)(param_1 + 0x7c);
    do {
      local_1c = local_28;
      local_18 = local_24;
      local_14 = local_20;
      local_10 = 0.0;
      M2Particle_StoreUnionSphere4(&local_1c);
      Vec3_TransformMat4Copy(*piVar8 + 0x1fc);
      local_10 = local_10 * *(float *)(*piVar8 + 0x264);
      Sphere4_MergeCentersOrKeepLargerR(pfVar6);
      piVar8 = piVar8 + 1;
      param_2 = (float *)((int)param_2 + -1);
    } while (param_2 != (float *)0x0);
  }
  Mat44_StoreRigidInverse(local_9c);
  Vec3_TransformMat4Copy(local_9c);
  pfVar6[3] = pfVar6[3] / *(float *)(param_1 + 0x264);
  return;
}

