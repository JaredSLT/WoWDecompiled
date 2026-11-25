
/* re-world.md: size stated next to this address */

void CRT_asin_from_st0(void)

{
  float10 in_ST0;
  
  CRT_double_hiword_exp_mask((double)in_ST0);
  crt_asin();
  return;
}

