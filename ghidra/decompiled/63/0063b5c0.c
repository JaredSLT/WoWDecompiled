
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ConsoleQuad_DrawEaf8ThenEaf4IfEc3c(void)

{
  if (_DAT_00864548 < _DAT_007ff9d8) {
    ConsoleQuad_SubmitStreamC4eaf8();
    if (DAT_00c4ec3c != 0) {
      ConsoleQuad_SubmitStreamC4eaf4();
    }
  }
  return;
}

