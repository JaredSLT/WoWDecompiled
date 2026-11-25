
float10 __fastcall StoreFloat_ArgMinusHalfMasked_3fffffff(float *param_1,int param_2)

{
  *param_1 = (float)(param_2 - ((uint)*param_1 >> 1 & 0x3fffffff));
  return (float10)*param_1;
}

