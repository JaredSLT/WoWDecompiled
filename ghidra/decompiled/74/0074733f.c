
bool EbpSlot0xc_ByteNonZero(void)

{
  int unaff_EBP;
  
  return *(char *)(unaff_EBP + 0xc) != '\0';
}

