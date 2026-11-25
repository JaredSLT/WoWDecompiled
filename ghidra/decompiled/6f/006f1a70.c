
char * __fastcall Orientation_IdToName(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00811b00)[uVar1 * 2]) {
      return (&PTR_s_HORIZONTAL_00811b04)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  return s_UNKNOWN_00838044;
}

