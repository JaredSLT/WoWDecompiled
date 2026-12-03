
/* WARNING: Control flow encountered bad instruction data */

void __fastcall halt_baddata_4(char *param_1,undefined4 param_2)

{
  char unaff_BL;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + -0x44) = *(char *)(unaff_EBP + -0x44) + (char)param_2;
  *param_1 = *param_1 + unaff_BL;
  uRambc19004e = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

