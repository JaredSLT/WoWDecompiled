
/* WARNING: Control flow encountered bad instruction data */

void ROUND_ROUND_halt_baddata(void)

{
  longlong *unaff_ESI;
  float10 in_ST0;
  float10 in_ST1;
  
  *unaff_ESI = (longlong)ROUND(in_ST0);
  *unaff_ESI = (longlong)ROUND(in_ST1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

