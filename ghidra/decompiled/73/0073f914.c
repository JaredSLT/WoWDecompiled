
float10 Crt_fmod_FpremLoop(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_0088391c == 1) {
      in_ST1 = (float10)LdRem_AdjustMantissa_OrSt0MinusQuotient();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}

