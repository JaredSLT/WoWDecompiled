
/* WARNING: Control flow encountered bad instruction data */

undefined4 __fastcall ROUND_POPCOUNT_halt_baddata_Ret0(undefined4 param_1,int *param_2,int param_3)

{
  int in_EAX;
  float10 in_ST0;
  
  *param_2 = (int)ROUND(in_ST0);
  if ((POPCOUNT(in_EAX + 1U & 0xff) & 1U) == 0) {
    *(char *)(param_3 + 0x47005adb) = *(char *)(param_3 + 0x47005adb) + (char)((uint)param_3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}

