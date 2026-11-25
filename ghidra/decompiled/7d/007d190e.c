
void Store_const3_at_EBX_plus_c(void)

{
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0xc) = 3;
  return;
}

