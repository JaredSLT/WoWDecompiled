
undefined4 MatchShort_DAT_008320c4_Return0(short param_1)

{
  short *psVar1;
  
  psVar1 = &DAT_008320c4;
  do {
    if (param_1 == *psVar1) {
      return 0;
    }
    psVar1 = psVar1 + 1;
  } while ((int)psVar1 < 0x8320d8);
  return 1;
}

