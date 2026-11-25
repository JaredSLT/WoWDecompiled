
float10 __fastcall StoreDoubleHigh_ArgMinusHalfMasked_3fffffff(double *param_1,int param_2)

{
  *(uint *)((int)param_1 + 4) = param_2 - (*(uint *)((int)param_1 + 4) >> 1 & 0x3fffffff);
  return (float10)*param_1;
}

