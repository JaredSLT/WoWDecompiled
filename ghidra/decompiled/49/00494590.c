
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 GameUI_MouseoverFloat7cOrOne(void)

{
  if (DAT_00b4b44c != 0) {
    return (float10)*(float *)(DAT_00b4b44c + 0x7c);
  }
  return (float10)_DAT_007ff9d8;
}

