
char * __fastcall FrameStrata_IdToName(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_008119f8)[uVar1 * 2]) {
      return (&PTR_s_BACKGROUND_008119fc)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  return s_UNKNOWN_00838044;
}

