
float10 __fastcall StoreFloat_ArgMinusTruncThis(float *param_1,int param_2)

{
  *param_1 = (float)(param_2 - (int)*param_1);
  return (float10)*param_1;
}

