
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Segment-distance squared */

float10 __fastcall
SegmentDistanceSquared(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  fVar2 = *param_2 - *param_1;
  fVar1 = param_2[1] - param_1[1];
  fVar3 = param_2[2] - param_1[2];
  fVar4 = param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3;
  fVar5 = param_4[2] * param_4[2] + param_4[1] * param_4[1] + *param_4 * *param_4;
  fVar9 = (float10)fVar1 * (float10)fVar1 +
          (float10)fVar3 * (float10)fVar3 + (float10)fVar2 * (float10)fVar2;
  fVar6 = *param_3 * *param_4 + param_4[1] * param_3[1] + param_4[2] * param_3[2];
  fVar7 = fVar2 * *param_3 + fVar1 * param_3[1] + fVar3 * param_3[2];
  fVar2 = fVar2 * *param_4 + fVar1 * param_4[1] + fVar3 * param_4[2];
  fVar1 = ABS(fVar5 * fVar4 - fVar6 * fVar6);
  fVar3 = fVar2 * fVar6 - fVar7 * fVar5;
  fVar10 = (float10)fVar7 * (float10)fVar6 - (float10)fVar2 * (float10)fVar4;
  fVar8 = (float10)fVar1;
  if ((float10)fVar3 + fVar10 < fVar8 == ((float10)fVar3 + fVar10 == fVar8)) {
    if (DAT_007ffd74 <= fVar3) {
      if (fVar10 < (float10)DAT_007ffd74) {
        fVar8 = (float10)fVar7 + (float10)fVar4;
        if ((float10)(fVar2 + fVar6) < fVar8) {
          fVar8 = fVar8 - (float10)(fVar2 + fVar6);
          fVar10 = ((float10)fVar4 - ((float10)fVar6 + (float10)fVar6)) + (float10)fVar5;
          if (fVar10 <= fVar8) {
            return ABS((float10)fVar2 + (float10)fVar2 + fVar9 + (float10)fVar5);
          }
          fVar8 = fVar8 / fVar10;
          fVar10 = (float10)_DAT_007ff9d8 - fVar8;
          return ABS(((float10)fVar7 + (float10)fVar7 +
                     fVar10 * (float10)fVar4 + fVar8 * (float10)fVar6) * fVar10 +
                     ((float10)fVar2 + (float10)fVar2 +
                     fVar8 * (float10)fVar5 + (float10)fVar6 * fVar10) * fVar8 + fVar9);
        }
        fVar10 = (float10)fVar7;
        if (fVar8 < (float10)DAT_007ffd74 != (fVar8 == (float10)DAT_007ffd74)) {
          return ABS(fVar10 + fVar10 + fVar9 + (float10)fVar4);
        }
        if ((float10)DAT_007ffd74 <= fVar10) goto LAB_006dcd73;
        goto LAB_006dccc9;
      }
      fVar1 = ((fVar2 + fVar5) - fVar6) - fVar7;
      if (fVar1 < DAT_007ffd74 != (fVar1 == DAT_007ffd74)) {
        return ABS((float10)fVar2 + (float10)fVar2 + fVar9 + (float10)fVar5);
      }
      fVar8 = ((float10)fVar4 - ((float10)fVar6 + (float10)fVar6)) + (float10)fVar5;
      if (fVar8 <= (float10)fVar1) {
        return ABS((float10)fVar7 + (float10)fVar7 + fVar9 + (float10)fVar4);
      }
      fVar8 = (float10)fVar1 / fVar8;
    }
    else {
      fVar8 = (float10)fVar2 + (float10)fVar5;
      if (fVar8 <= (float10)(fVar7 + fVar6)) {
        fVar10 = (float10)fVar2;
        if (fVar8 < (float10)DAT_007ffd74 != (fVar8 == (float10)DAT_007ffd74)) {
          return ABS(fVar10 + fVar10 + fVar9 + (float10)fVar5);
        }
        if (fVar10 < (float10)DAT_007ffd74) {
LAB_006dcbe3:
          return ABS(((float10)_DAT_008030a0 / (float10)fVar5) * (float10)fVar2 * (float10)fVar2 +
                     fVar9);
        }
        goto LAB_006dcd73;
      }
      fVar8 = fVar8 - (float10)(fVar7 + fVar6);
      fVar10 = ((float10)fVar4 - ((float10)fVar6 + (float10)fVar6)) + (float10)fVar5;
      if (fVar10 <= fVar8) {
        return ABS((float10)fVar7 + (float10)fVar7 + fVar9 + (float10)fVar4);
      }
      fVar8 = fVar8 / fVar10;
    }
    fVar10 = (float10)_DAT_007ff9d8 - fVar8;
    fVar9 = ((float10)fVar7 + (float10)fVar7 + fVar8 * (float10)fVar4 + fVar10 * (float10)fVar6) *
            fVar8 + ((float10)fVar2 + (float10)fVar2 +
                    fVar10 * (float10)fVar5 + fVar8 * (float10)fVar6) * fVar10 + fVar9;
LAB_006dcd73:
    return ABS(fVar9);
  }
  if (DAT_007ffd74 <= fVar3) {
    if ((float10)DAT_007ffd74 <= fVar10) {
      fVar8 = (float10)_DAT_007ff9d8 / (float10)fVar1;
      fVar1 = (float)((float10)fVar3 * fVar8);
      fVar8 = fVar8 * fVar10;
      return ABS(((float10)fVar7 + (float10)fVar7 +
                 (float10)fVar1 * (float10)fVar4 + fVar8 * (float10)fVar6) * (float10)fVar1 +
                 ((float10)fVar2 + (float10)fVar2 +
                 fVar8 * (float10)fVar5 + (float10)fVar1 * (float10)fVar6) * fVar8 + fVar9);
    }
    if (DAT_007ffd74 <= fVar7) goto LAB_006dcd73;
  }
  else {
    if ((float10)DAT_007ffd74 <= fVar10) {
      if (fVar2 < DAT_007ffd74) {
        if (fVar5 <= -fVar2) {
          return ABS((float10)fVar2 + (float10)fVar2 + fVar9 + (float10)fVar5);
        }
        return ABS(((float10)_DAT_008030a0 / (float10)fVar5) * (float10)fVar2 * (float10)fVar2 +
                   fVar9);
      }
      goto LAB_006dcd73;
    }
    if (DAT_007ffd74 <= fVar7) {
      if (fVar2 < DAT_007ffd74) {
        if (fVar5 <= -fVar2) {
          return ABS((float10)fVar2 + (float10)fVar2 + fVar9 + (float10)fVar5);
        }
        goto LAB_006dcbe3;
      }
      goto LAB_006dcd73;
    }
  }
  if (fVar4 <= -fVar7) {
    return ABS((float10)fVar7 + (float10)fVar7 + fVar9 + (float10)fVar4);
  }
LAB_006dccc9:
  return ABS(((float10)_DAT_008030a0 / (float10)fVar4) * (float10)fVar7 * (float10)fVar7 + fVar9);
}

