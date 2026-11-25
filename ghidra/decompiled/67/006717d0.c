
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Entity_ApplyMat3PosToQuatAabb(int param_1,float *param_2,float *param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_70 [9];
  undefined4 local_4c [12];
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  int local_8;
  
  local_8 = param_1;
  C3Vector_StoreXYZ(param_2[0xc] - *(float *)(param_1 + 0x24),param_2[0xd] - *(float *)(param_1 + 0x28),
               param_2[0xe] - *(float *)(param_1 + 0x2c));
  local_10 = (uint)(_DAT_00801360 <=
                   ABS(local_1c * local_1c + local_18 * local_18 + local_14 * local_14));
  *(float *)(param_1 + 0x24) = param_2[0xc];
  *(float *)(param_1 + 0x28) = param_2[0xd];
  *(float *)(param_1 + 0x2c) = param_2[0xe];
  fVar1 = SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  *(float *)(param_1 + 0x30) = fVar1;
  if (ABS(fVar1 - _DAT_007ff9d8) < _DAT_008029d4) {
    C33Matrix_StoreNine(*param_2,param_2[1],param_2[2],param_2[4],param_2[5],param_2[6],param_2[8],
                 param_2[9],param_2[10]);
    Quat_FromMat3Transpose(local_70);
  }
  else {
    C33Matrix_StoreNine(*param_2,param_2[1],param_2[2],param_2[4],param_2[5],param_2[6],param_2[8],
                 param_2[9],param_2[10]);
    local_c = _DAT_007ff9d8 / *(float *)(local_8 + 0x30);
    puVar4 = local_70;
    puVar7 = local_4c;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar4 = (undefined4 *)Mat3_ScaleNineFloats(local_c);
    puVar7 = local_4c;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    Quat_FromMat3Transpose(local_4c);
    param_1 = local_8;
  }
  if (((*param_3 < param_3[3] == (*param_3 == param_3[3])) ||
      (param_3[1] < param_3[4] == (param_3[1] == param_3[4]))) ||
     (param_3[2] < param_3[5] == (param_3[2] == param_3[5]))) {
    puVar4 = (undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x44) = *puVar4;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x50) = *puVar4;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x5c) = *puVar4;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    Aabb6_DupPoint30ThenAccum20(param_1 + 0x44);
    pfVar5 = (float *)Vec3_StoreSum(param_1 + 0x50);
    C3Vector_StoreXYZ(*pfVar5 * _DAT_007ffa24,pfVar5[1] * _DAT_007ffa24,pfVar5[2] * _DAT_007ffa24);
    *(float *)(param_1 + 0x5c) = local_1c;
    *(float *)(param_1 + 0x60) = local_18;
    *(float *)(param_1 + 100) = local_14;
    fVar1 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x5c);
    fVar3 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x60);
    fVar2 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x68) = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  }
  puVar4 = (undefined4 *)TransformOfAPoint(param_2);
  *(undefined4 *)(param_1 + 0xa8) = *puVar4;
  *(undefined4 *)(param_1 + 0xac) = puVar4[1];
  *(undefined4 *)(param_1 + 0xb0) = puVar4[2];
  if ((local_10 != 0) || (param_5 != 0)) {
    Entity_RefreshGroundAreaAndF8();
  }
  return;
}

