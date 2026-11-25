
/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_007ee7c8::switchdataD_007eea74(char *param_1)

{
  bool bVar1;
  char in_AL;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  
  *param_1 = *param_1 + in_AL;
  do {
    bVar1 = NAN(in_ST0);
    in_ST0 = in_ST1;
    in_ST1 = in_ST2;
    in_ST2 = in_ST3;
    in_ST3 = in_ST4;
    in_ST4 = in_ST5;
    in_ST5 = in_ST6;
    in_ST6 = in_ST7;
  } while (bVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

