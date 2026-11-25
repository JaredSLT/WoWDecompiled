
char * __fastcall FrameJustify_MaskToName(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((&DAT_00811ad0)[uVar1 * 2] & param_1) != 0) {
      return (&PTR_DAT_00811ad4)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  return s_UNKNOWN_00838044;
}

