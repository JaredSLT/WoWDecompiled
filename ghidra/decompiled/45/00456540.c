
float10 Diff_Two_007ffd74_Clamps(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)Return_DAT_007ffd74_IfBelowElse_DAT_007ff9d8(param_1,param_2);
  fVar2 = (float10)Return_DAT_007ffd74_IfBelowElse_DAT_007ff9d8(extraout_ECX,param_3);
  return (float10)(float)fVar1 - fVar2;
}

