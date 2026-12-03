
/* WARNING: Control flow encountered bad instruction data */

void __fastcall halt_baddata_3(undefined4 param_1,char param_2)

{
  char *pcVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  
  pcVar1 = (char *)(unaff_retaddr + 0x59b30043 + (unaff_EBX + 1) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBP >> 8);
  *(char *)(unaff_EBP + -0x176f6f70) =
       *(char *)(unaff_EBP + -0x176f6f70) + param_2 + (char)unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

