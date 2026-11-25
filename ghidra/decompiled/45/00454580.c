
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CMissile_FrameFromB05e10_OrB05dd8Dot(int param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  SampleSpan_B05e10_CountMinus3(param_2,&param_2,&local_8);
  pfVar6 = param_3;
  iVar5 = (int)param_2;
  HornerBlend4Vec3_LerpOrLoad_b05e10(param_2,local_8,param_3 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  pfVar1 = (float *)(iVar4 + (iVar5 * 3 + 3) * 4);
  iVar3 = iVar5 * 3 + 6;
  pfVar2 = (float *)(iVar4 + iVar3 * 4);
  C3Vector_StoreXYZ(*pfVar2 - *pfVar1,pfVar2[1] - pfVar1[1],*(float *)(iVar4 + 8 + iVar3 * 4) - pfVar1[2]
              );
  fVar7 = (float10)Code_d94108d9();
  param_2 = (float)SQRT(fVar7);
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
    CMissile_ScaleVec3ByGlobalOverT(param_2);
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    *pfVar6 = local_20;
    pfVar6[1] = local_1c;
    pfVar6[2] = local_18;
  }
  else {
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    HornerBlend4Vec3_EvalKeys_b05dd8(iVar5,local_8,&local_14);
    fVar7 = (float10)Code_d94108d9();
    if ((float10)_DAT_008029d0 <= ABS(SQRT(fVar7))) {
      fVar7 = (float10)_DAT_007ff9d8 / SQRT(fVar7);
      local_14 = (float)((float10)local_14 * fVar7);
      local_10 = (float)((float10)local_10 * fVar7);
      local_c = (float)((float10)local_c * fVar7);
      if (_DAT_007ffa24 <= local_20 * local_14 + local_10 * local_1c + local_c * local_18) {
        *pfVar6 = local_14;
        pfVar6[1] = local_10;
        pfVar6[2] = local_c;
      }
      else {
        *pfVar6 = local_20;
        pfVar6[1] = local_1c;
        pfVar6[2] = local_18;
      }
    }
  }
  pfVar1 = pfVar6 + 4;
  pfVar6[6] = 0.0;
  *pfVar1 = -pfVar6[1];
  pfVar6[5] = *pfVar6;
  fVar7 = (float10)ReturnVec2SumOfSquares();
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
    fVar7 = (float10)_DAT_007ff9d8 / SQRT(fVar7);
    *pfVar1 = (float)(fVar7 * (float10)*pfVar1);
    pfVar6[5] = (float)(fVar7 * (float10)pfVar6[5]);
  }
  pfVar6[8] = -(pfVar6[5] * pfVar6[2]);
  pfVar6[9] = *pfVar1 * pfVar6[2];
  pfVar6[10] = *pfVar6 * pfVar6[5] - pfVar6[1] * *pfVar1;
  return;
}

