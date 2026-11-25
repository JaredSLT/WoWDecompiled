
void Log2Second_ThenTwoStFpu(float param_1,float param_2)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  log2((double)param_2);
  thunk_Crt_pow_Core(dVar1);
  return;
}

