
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FloatGrid_AdvanceInvSqrt(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  int local_8;
  
  pfVar5 = param_1 + 0xc;
  local_8 = 0;
  *param_1 = param_1[0xb] * param_1[7] * param_2 + *param_1;
  param_1[1] = param_1[0xb] * param_1[8] * param_2 + param_1[1];
  fVar1 = param_1[0xb];
  if (0 < (int)param_1[6]) {
    fVar2 = param_1[5];
    do {
      iVar3 = 0;
      pfVar4 = pfVar5;
      if (0 < (int)fVar2) {
        do {
          fVar6 = (float10)thunk_thunk___cintrindisp1();
          iVar3 = iVar3 + 1;
          pfVar5 = pfVar4 + 1;
          *pfVar4 = (float)(((float10)_DAT_007ff9d8 / SQRT(fVar6) - (float10)_DAT_007ff9d8) *
                            (float10)(param_2 * fVar1) * (float10)_DAT_00810028 + (float10)*pfVar4);
          fVar2 = param_1[5];
          pfVar4 = pfVar5;
        } while (iVar3 < (int)fVar2);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)param_1[6]);
  }
  return;
}

