
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Collide_ProjectSlopeSlideXY(float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5,
                 float *param_6,undefined4 param_7)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = FacetHitC4e534_Plus8_AcceptSlope(param_5);
  if (iVar1 == 0) {
    local_1c = -*param_6;
    local_18 = -param_6[1];
    local_14 = -param_6[2];
    local_10 = local_1c;
  }
  else {
    pfVar2 = (float *)Collide_EdgeOrFacetSlideDir(local_28,param_5,param_6,param_7);
    local_1c = *pfVar2;
    local_18 = pfVar2[1];
    local_14 = pfVar2[2];
  }
  local_c = local_1c;
  local_8 = local_18;
  fVar3 = (float10)ReturnVec2SumOfSquares();
  if (ABS(SQRT(fVar3)) < (float10)_DAT_008029d4) {
    fVar3 = (float10)local_8;
  }
  else {
    fVar3 = (float10)_DAT_007ff9d8 / SQRT(fVar3);
    local_c = (float)((float10)local_c * fVar3);
    fVar3 = fVar3 * (float10)local_8;
  }
  fVar4 = ((float10)param_4 - (float10)param_3) *
          (-(float10)local_1c * (float10)*param_2 +
          -(float10)local_18 * (float10)param_2[1] + -(float10)local_14 * (float10)param_2[2]);
  fVar5 = (float10)local_14 * (float10)DAT_007ffd74 +
          (float10)local_c * (float10)local_1c + (float10)local_18 * fVar3;
  if ((float10)_DAT_008029d4 <= ABS(fVar5)) {
    fVar4 = fVar4 / fVar5;
  }
  *param_1 = (float)((float10)local_c * fVar4);
  param_1[1] = (float)(fVar3 * fVar4);
  return;
}

