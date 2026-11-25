
float10 __fastcall StoreDoubleHigh_ArgMinusHigh(double *param_1,int param_2)

{
  *(int *)((int)param_1 + 4) = param_2 - *(int *)((int)param_1 + 4);
  return (float10)*param_1;
}

