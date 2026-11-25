
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SampleSpan_B05e58_OrthoFrameFromBlend(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  SampleSpan_B05e58_CountDiv3(param_1,&param_1,&local_8);
  pfVar3 = param_2;
  HornerBlend4Vec3_EvalIndexTimes3_b05e58(param_1,local_8,param_2 + 0xc);
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  HornerBlend4Vec3_EvalDefaultCtrl_b05d80(param_1,local_8,&local_14);
  fVar1 = SQRT(local_14 * local_14 + local_c * local_c + local_10 * local_10);
  if (_DAT_008029d0 <= ABS(fVar1)) {
    fVar1 = _DAT_007ff9d8 / fVar1;
    *pfVar3 = local_14 * fVar1;
    pfVar3[1] = local_10 * fVar1;
    pfVar3[2] = local_c * fVar1;
  }
  pfVar3[6] = 0.0;
  pfVar3[4] = -pfVar3[1];
  pfVar3[5] = *pfVar3;
  fVar1 = _DAT_007ff9d8 / SQRT(pfVar3[5] * pfVar3[5] + pfVar3[4] * pfVar3[4]);
  fVar2 = fVar1 * pfVar3[4];
  pfVar3[4] = fVar2;
  fVar1 = fVar1 * pfVar3[5];
  pfVar3[5] = fVar1;
  pfVar3[8] = -(fVar1 * pfVar3[2]);
  pfVar3[9] = fVar2 * pfVar3[2];
  pfVar3[10] = fVar1 * *pfVar3 - fVar2 * pfVar3[1];
  return;
}

