
char * __fastcall DrawLayer_IdToName(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00811a80)[uVar1 * 2]) {
      return (&PTR_s_BACKGROUND_00811a84)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 5);
  return s_UNKNOWN_00838044;
}

