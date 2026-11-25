
undefined4 __fastcall Return1_IfSixPlanesAbove_DAT_007ffd74(float *param_1,int param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  pfVar1 = (float *)(param_2 + 8);
  do {
    if (DAT_007ffd74 <
        (param_1[2] * *pfVar1 + *param_1 * pfVar1[-2] + param_1[1] * pfVar1[-1] + pfVar1[1]) -
        param_3) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 4;
  } while (iVar2 != 6);
  return 1;
}

