
/* WARNING: Control flow encountered bad instruction data */

void Code_9001df7e(void)

{
  longlong *unaff_ESI;
  float10 in_ST0;
  float10 in_ST1;
  
  *unaff_ESI = (longlong)ROUND(in_ST0);
  *unaff_ESI = (longlong)ROUND(in_ST1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

