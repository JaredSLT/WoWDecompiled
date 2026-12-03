
/* WARNING: Control flow encountered bad instruction data */

void __fastcall halt_baddata_SStr_PrintfVaStack(int param_1)

{
  char *in_EAX;
  bool in_CF;
  
  if (in_CF) {
    *(char *)(param_1 + 0x7c0042e9) = *(char *)(param_1 + 0x7c0042e9) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_EAX = *in_EAX + 'R';
  SStr_PrintfVaStack();
  return;
}

