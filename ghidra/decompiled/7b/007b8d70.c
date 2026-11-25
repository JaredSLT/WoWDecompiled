
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_Sphere_InitParticle(int param_1,undefined4 *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_4c;
  float local_38;
  float local_34;
  undefined4 local_30;
  
  uVar4 = CRandom__uint32();
  fVar7 = (float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[7] = fVar7 * param_3;
  uVar4 = CRandom__uint32();
  fVar7 = ((float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * *(float *)(param_1 + 0x298) +
          *(float *)(param_1 + 0x290);
  uVar4 = CRandom__uint32();
  fVar6 = (float)(uVar4 & 0x7fffff | 0x3f800000);
  if ((int)uVar4 < 0) {
    fVar6 = _DAT_00801628 - fVar6;
  }
  else {
    fVar6 = fVar6 - _DAT_00801628;
  }
  fVar1 = *(float *)(param_1 + 0x29c);
  uVar4 = CRandom__uint32();
  fVar8 = (float)(uVar4 & 0x7fffff | 0x3f800000);
  if ((int)uVar4 < 0) {
    fVar8 = _DAT_00801628 - fVar8;
  }
  else {
    fVar8 = fVar8 - _DAT_00801628;
  }
  fVar9 = (float10)(fVar6 * fVar1);
  fVar11 = (float10)fcos(fVar9);
  fVar9 = (float10)fsin(fVar9);
  fVar6 = (float)fVar9;
  fVar10 = (float10)(fVar8 * *(float *)(param_1 + 0x2a0));
  fVar9 = (float10)fcos(fVar10);
  fVar10 = (float10)fsin(fVar10);
  local_4c = (float)fVar9 * (float)fVar11;
  fVar1 = (float)fVar10 * (float)fVar11;
  C3Vector_StoreXYZ(local_4c * fVar7,fVar1 * fVar7,fVar6 * fVar7);
  *param_2 = local_38;
  param_2[1] = local_34;
  param_2[2] = local_30;
  if (*(int *)(param_1 + 0x188) == 0) {
    local_38 = fVar1;
    local_34 = fVar6;
    if ((*(uint *)(param_1 + 0x1ac) & 0x4000) != 0) {
      local_38 = 0.0;
      local_34 = 1.0;
      local_4c = 0.0;
    }
  }
  else {
    C3Vector_StoreXYZ(*param_2,param_2[1],(float)param_2[2] - *(float *)(param_1 + 0x188));
    fVar7 = _DAT_007ff9d8 / SQRT(fVar6 * fVar6 + fVar1 * fVar1 + local_4c * local_4c);
    local_4c = local_4c * fVar7;
    local_38 = fVar7 * fVar1;
    local_34 = fVar7 * fVar6;
  }
  fVar11 = (float10)SampleScaledStateNoise();
  if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
    puVar5 = (undefined4 *)Vec4_MulMat4(param_4);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    param_2[4] = *puVar5;
    param_2[5] = uVar2;
    param_2[6] = uVar3;
    puVar5 = (undefined4 *)TransformOfAPoint(param_4);
    *param_2 = *puVar5;
    param_2[1] = puVar5[1];
    param_2[2] = puVar5[2];
    if ((*(uint *)(param_1 + 0x1ac) & 0x20000) != 0) {
      Ramp_StoreLerpSumAt8IfCallback(param_2);
    }
  }
  else {
    C3Vector_StoreXYZ((float)((float10)local_4c * fVar11),(float)((float10)local_38 * fVar11),
                 (float)((float10)local_34 * fVar11));
    param_2[4] = local_38;
    param_2[5] = local_34;
    param_2[6] = 0;
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x400) != 0) {
    uVar4 = CRandom__uint32();
    fVar7 = (float)(uVar4 & 0x7fffff | 0x3f800000);
    if ((int)uVar4 < 0) {
      fVar7 = _DAT_00801628 - fVar7;
    }
    else {
      fVar7 = fVar7 - _DAT_00801628;
    }
    fVar1 = fVar7 * *(float *)(param_1 + 0x184) + _DAT_007ff9d8;
    fVar7 = *(float *)(param_1 + 0x25c);
    fVar6 = *(float *)(param_1 + 0x260);
    param_2[4] = fVar1 * *(float *)(param_1 + 600) + (float)param_2[4];
    param_2[5] = fVar1 * fVar7 + (float)param_2[5];
    param_2[6] = fVar1 * fVar6 + (float)param_2[6];
  }
  return;
}

