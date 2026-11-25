
char * __fastcall FramePoint_IdToName(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00811a38)[uVar1 * 2]) {
      return (&PTR_s_BOTTOM_00811a3c)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 9);
  return s_UNKNOWN_00838044;
}

