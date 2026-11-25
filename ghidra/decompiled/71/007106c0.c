
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
M2Model_BlendBaseXformAtBc(float param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float local_a8 [16];
  uint local_68 [15];
  int local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_10;
  float local_c;
  float fStack_8;
  
  pfVar10 = (float *)((int)param_1 + 0xbc);
  *(undefined4 *)((int)param_1 + 0xf8) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0xe4) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0xd0) = 0x3f800000;
  *pfVar10 = 1.0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)((int)param_1 + 0xf0) = 0;
  *(undefined4 *)((int)param_1 + 0xec) = 0;
  *(undefined4 *)((int)param_1 + 0xe8) = 0;
  *(undefined4 *)((int)param_1 + 0xe0) = 0;
  *(undefined4 *)((int)param_1 + 0xdc) = 0;
  *(undefined4 *)((int)param_1 + 0xd8) = 0;
  *(undefined4 *)((int)param_1 + 0xd4) = 0;
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  *(undefined4 *)((int)param_1 + 200) = 0;
  *(undefined4 *)((int)param_1 + 0xc4) = 0;
  *(undefined4 *)((int)param_1 + 0xc0) = 0;
  fStack_8 = param_1;
  Mat44_AddTransformedOffset(param_2);
  Mat4_ApplyAxisAngleProduct(param_3,param_4,1);
  pfVar8 = pfVar10;
  pfVar11 = local_a8;
  for (iVar9 = 0x10; fVar5 = fStack_8, iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  uVar6 = *(uint *)(*(int *)(*(int *)((int)fStack_8 + 0x30) + 0x130) + 0x10) & 3;
  pfVar8 = (float *)((int)fStack_8 + 0xcc);
  if (uVar6 == 1) {
    local_c = *(float *)((int)param_1 + 0xc4) * DAT_007ffd74;
    local_10 = local_c - *(float *)((int)param_1 + 0xc0);
    local_c = *pfVar10 - local_c;
    fVar2 = *(float *)((int)param_1 + 0xc0) * DAT_007ffd74;
    fVar1 = *pfVar10;
    *pfVar8 = local_10;
    fVar1 = fVar1 * DAT_007ffd74;
    *(float *)((int)fStack_8 + 0xd0) = local_c;
    fVar2 = fVar2 - fVar1;
    *(float *)((int)fStack_8 + 0xd4) = fVar2;
    fStack_8 = fVar2;
    fVar12 = (float10)Code_d94108d9();
    if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar12))) {
      fVar12 = (float10)_DAT_007ff9d8 / SQRT(fVar12);
      *pfVar8 = (float)(fVar12 * (float10)*pfVar8);
      *(float *)((int)fVar5 + 0xd0) = (float)(fVar12 * (float10)*(float *)((int)fVar5 + 0xd0));
      *(float *)((int)fVar5 + 0xd4) = (float)(fVar12 * (float10)*(float *)((int)fVar5 + 0xd4));
    }
    local_10 = *(float *)((int)fVar5 + 0xd0) * param_6[2] -
               *(float *)((int)fVar5 + 0xd4) * param_6[1];
    local_c = *(float *)((int)fVar5 + 0xd4) * *param_6 - param_6[2] * *pfVar8;
    fVar1 = param_6[1];
    fVar2 = *pfVar8;
    fVar3 = *(float *)((int)fVar5 + 0xd0);
    fVar4 = *param_6;
    *pfVar10 = local_10;
    *(float *)((int)param_1 + 0xc0) = local_c;
    fStack_8 = fVar1 * fVar2 - fVar3 * fVar4;
    *(float *)((int)param_1 + 0xc4) = fStack_8;
    fVar12 = (float10)Code_d94108d9();
    if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar12))) {
      fVar12 = (float10)_DAT_007ff9d8 / SQRT(fVar12);
      *pfVar10 = (float)(fVar12 * (float10)*pfVar10);
      *(float *)((int)param_1 + 0xc0) = (float)(fVar12 * (float10)*(float *)((int)param_1 + 0xc0));
      *(float *)((int)param_1 + 0xc4) = (float)(fVar12 * (float10)*(float *)((int)param_1 + 0xc4));
    }
    local_10 = *(float *)((int)fVar5 + 0xd4) * *(float *)((int)param_1 + 0xc0) -
               *(float *)((int)fVar5 + 0xd0) * *(float *)((int)param_1 + 0xc4);
    local_c = *(float *)((int)param_1 + 0xc4) * *pfVar8 - *(float *)((int)fVar5 + 0xd4) * *pfVar10;
    fVar1 = *pfVar10;
    fVar2 = *(float *)((int)param_1 + 0xc0);
    fVar3 = *pfVar8;
    *(float *)((int)fVar5 + 0xdc) = local_10;
    *(float *)((int)fVar5 + 0xe0) = local_c;
    fStack_8 = *(float *)((int)fVar5 + 0xd0) * fVar1 - fVar2 * fVar3;
    *(float *)((int)fVar5 + 0xe4) = fStack_8;
  }
  else if (uVar6 == 3) {
    Eps8029d4_BuildOrthoBasis();
  }
  if ((*(int *)((int)fVar5 + 0x10) == 0) || (M2Model_CopyBoneClock(0xffffffff,&local_2c), local_2c == -1))
  goto LAB_00710a63;
  CameraClip_SetSixDwords(0);
  local_10 = 0.0;
  local_c = 0.0;
  fStack_8 = 0.0;
  StoreVec3AndScalar(&local_10,0);
  M2Model_FillSequenceInfo(local_2c,local_28,local_68);
  uVar6 = local_68[0] & 0xe;
  param_2 = 0.0;
  if ((uVar6 == 2) || (uVar6 == 4)) {
    if (local_20 == DAT_007ffd74) {
LAB_007109ce:
      param_2 = 1.0;
    }
    else if (DAT_007ffd74 < local_20) {
      local_c = local_24;
      fStack_8 = 0.0;
      iVar9 = TheTruncateItCalls();
      param_2 = (float)iVar9 / (float)((uint)(local_18 - local_1c) >> 1);
      if ((DAT_007ffd74 <= param_2) && (_DAT_007ff9d8 <= param_2)) goto LAB_007109ce;
      if (param_2 < DAT_007ffd74) {
        param_2 = 0.0;
      }
    }
    if ((local_68[0] & 4) != 0) {
      param_2 = _DAT_007ff9d8 - param_2;
    }
    if (param_2 <= DAT_007ffd74) goto LAB_00710a63;
  }
  else {
    if (uVar6 != 8) goto LAB_00710a63;
    param_2 = 1.0;
  }
  Eps8029d4_BuildOrthoBasis();
  uVar7 = Mat4_Scale(_DAT_007ff9d8 - param_2);
  Mat4_Scale(param_2);
  pfVar8 = (float *)Mat4_Add(uVar7);
  iVar9 = 8;
  do {
    *pfVar10 = *pfVar8;
    pfVar10[1] = pfVar8[1];
    pfVar10 = pfVar10 + 2;
    pfVar8 = pfVar8 + 2;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
LAB_00710a63:
  Mat44_ScaleBasisByVec(param_5);
  return;
}

