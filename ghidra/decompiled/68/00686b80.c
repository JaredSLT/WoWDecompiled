
undefined4 __thiscall SixFloat4_At4_Return0_IfDotBelowNegW(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  pfVar1 = (float *)(param_1 + 4);
  do {
    if (param_2[1] * *pfVar1 + pfVar1[1] * param_2[2] + pfVar1[-1] * *param_2 + pfVar1[2] <
        -param_2[3]) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 4;
  } while (iVar2 != 6);
  return 3;
}

