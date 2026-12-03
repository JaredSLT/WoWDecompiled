
/* WARNING: Control flow encountered bad instruction data */

void __fastcall halt_baddata_7(int param_1)

{
  char *pcVar1;
  uint unaff_EBX;
  uint unaff_EBP;
  
  pcVar1 = (char *)((int)&ExceptionList + (unaff_EBX | unaff_EBP));
  *pcVar1 = *pcVar1 + (char)(unaff_EBX | unaff_EBP);
  *(char *)(param_1 + -0x3ac107f3) = *(char *)(param_1 + -0x3ac107f3) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

