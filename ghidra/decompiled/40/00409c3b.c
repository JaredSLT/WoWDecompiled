
void Crt_SetX87CwExceptDenormal(undefined4 param_1,uint param_2)

{
  Crt_SetX87CwMasked(param_1,param_2 & 0xfff7ffff);
  return;
}

