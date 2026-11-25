
float10 __thiscall SumFloatsAtPlus20(int param_1,int param_2)

{
  float *pfVar1;
  float10 fVar2;
  
  if (param_2 == 0) {
    return (float10)DAT_007ffd74;
  }
  param_2 = param_2 + -1;
  fVar2 = (float10)DAT_007ffd74;
  if (param_2 != 0) {
    pfVar1 = *(float **)(param_1 + 0x20);
    do {
      fVar2 = fVar2 + (float10)*pfVar1;
      pfVar1 = pfVar1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return fVar2;
}

