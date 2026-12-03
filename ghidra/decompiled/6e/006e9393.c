
/* WARNING: Control flow encountered bad instruction data */

void halt_baddata_9(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

