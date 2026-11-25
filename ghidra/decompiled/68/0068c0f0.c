
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
StoreRot2AndTruncExtents_OnOut(float *param_1,float *param_2,float *param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float *pfVar7;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  fVar1 = param_3[1] * _DAT_007ffa24;
  param_1[2] = *param_3 * _DAT_007ffa24;
  fVar2 = _DAT_007ff9d8;
  param_1[3] = fVar1;
  fVar2 = fVar2 / _DAT_008102f0;
  fVar1 = param_3[1];
  Crt_Step_2((double)(fVar2 * *param_3));
  iVar3 = TheTruncateItCalls();
  Crt_Step_2((double)(fVar2 * fVar1));
  iVar4 = TheTruncateItCalls();
  param_1[6] = (float)(iVar4 + 1);
  param_1[5] = (float)(iVar3 + 1);
  param_1[0xb] = param_5;
  pfVar5 = (float *)WriteRot2_CosSin_NegSinCos();
  param_1[7] = *pfVar5;
  param_1[8] = pfVar5[1];
  param_1[9] = pfVar5[2];
  param_1[10] = pfVar5[3];
  if (*param_3 <= param_3[1]) {
    fVar1 = param_3[1];
  }
  else {
    fVar1 = *param_3;
  }
  iVar3 = 0;
  pfVar5 = param_1 + 0xc;
  param_1[4] = fVar1 * fVar1;
  fVar1 = *param_1;
  fVar2 = param_1[2];
  if (0 < (int)param_1[6]) {
    fVar6 = param_1[5];
    do {
      param_2 = (float *)0x0;
      pfVar7 = pfVar5;
      if (0 < (int)fVar6) {
        do {
          fVar6 = (float)(int)param_2;
          param_2 = (float *)((int)param_2 + 1);
          pfVar5 = pfVar7 + 1;
          *pfVar7 = fVar6 + (fVar1 - fVar2);
          fVar6 = param_1[5];
          pfVar7 = pfVar5;
        } while ((int)param_2 < (int)fVar6);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[6]);
  }
  return;
}

