
/* WARNING: Control flow encountered bad instruction data */

void Code_8bfffad1(void)

{
  uint *unaff_EBX;
  byte in_CF;
  
  *unaff_EBX = *unaff_EBX >> 1 | (uint)in_CF << 0x1f;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

