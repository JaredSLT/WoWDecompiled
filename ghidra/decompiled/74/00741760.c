
void CRT_sqrt_from_st0(void)

{
  float10 in_ST0;
  
  CRT_double_hiword_exp_mask((double)in_ST0);
  crt_sqrt();
  return;
}

