
undefined4 __fastcall SoundDef_PtrAtIndexOrZero(uint param_1)

{
  if (param_1 < DAT_00b06218) {
    return *(undefined4 *)(DAT_00b0621c + param_1 * 4);
  }
  return 0;
}

