
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Grid_BilinearInsideExtents(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 fVar8;
  
  fVar2 = (*param_2 - *param_1) * param_1[7] + (param_2[1] - param_1[1]) * param_1[8];
  fVar1 = (*param_2 - *param_1) * param_1[9] + (param_2[1] - param_1[1]) * param_1[10];
  if ((((-param_1[2] <= fVar2) && (fVar2 <= param_1[2])) && (-param_1[3] <= fVar1)) &&
     (fVar1 <= param_1[3])) {
    fVar1 = param_1[2];
    fVar3 = _DAT_007ff9d8 / _DAT_008102f0;
    iVar4 = TheTruncateItCalls();
    iVar5 = TheTruncateItCalls();
    fVar7 = (float10)(fVar3 * (fVar2 + fVar1)) - (float10)iVar4;
    iVar6 = (int)param_1[5] * iVar5 + iVar4;
    iVar4 = (iVar5 + 1) * (int)param_1[5] + iVar4;
    fVar8 = ((float10)param_1[iVar6 + 0xd] - (float10)param_1[iVar6 + 0xc]) * fVar7 +
            (float10)param_1[iVar6 + 0xc];
    *param_3 = (float)(((((float10)param_1[iVar4 + 0xd] - (float10)param_1[iVar4 + 0xc]) * fVar7 +
                        (float10)param_1[iVar4 + 0xc]) - fVar8) * (extraout_ST0 - (float10)iVar5) +
                      fVar8);
    return 1;
  }
  return 0;
}

