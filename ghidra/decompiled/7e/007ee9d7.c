
/* WARNING: Control flow encountered bad instruction data */

void out_halt_baddata(void)

{
  char in_AL;
  int unaff_ESI;
  
  out(0x7e,in_AL);
  *(char *)(unaff_ESI + -0x1948ff82) = *(char *)(unaff_ESI + -0x1948ff82) + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

