
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDevice_MapPointsAfterViewport(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float local_18 [5];
  
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  local_18[4] = 0.0;
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  CGxDevice_ForwardArgAt5c();
  thunk_CGxDevice_ReadViewportFloats(local_18 + 3,local_18,local_18 + 4,local_18 + 1);
  CGxDevice_CopyIdentityProduct16();
  if (param_1 != 0) {
    pfVar3 = (float *)(param_3 + 4);
    pfVar5 = param_2;
    do {
      pfVar4 = pfVar3 + 3;
      param_1 = param_1 + -1;
      pfVar3[-1] = *(float *)((int)param_2 + (-0xc - param_3) + (int)pfVar4) * 0.0 + *pfVar5 * 1.0 +
                   0.0;
      fVar1 = *pfVar5;
      fVar2 = *(float *)((int)param_2 + (-0xc - param_3) + (int)pfVar4);
      pfVar3[1] = 1.0;
      *pfVar3 = fVar2 * 1.0 + fVar1 * 0.0 + 0.0;
      fVar1 = (pfVar3[-1] + _DAT_007ff9d8) * (0.0 - local_18[2]) * _DAT_007ffa24 + local_18[2];
      pfVar3[-1] = fVar1;
      fVar2 = (*pfVar3 + _DAT_007ff9d8) * (local_18[0] - local_18[3]) * _DAT_007ffa24 + local_18[3];
      *pfVar3 = fVar2;
      pfVar3[-1] = fVar1 * 0.0;
      *pfVar3 = 0.0 - fVar2 * 0.0;
      pfVar3[1] = 1.0;
      pfVar3 = pfVar4;
      pfVar5 = pfVar5 + 3;
    } while (param_1 != 0);
  }
  return;
}

