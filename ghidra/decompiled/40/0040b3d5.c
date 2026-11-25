
void Crt_SetX87Cw_Value10000_Mask30000(void)

{
  Crt_SetX87CwExceptDenormal(0x10000,0x30000);
  return;
}

