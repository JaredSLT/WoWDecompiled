
void Minigame_FreeBoardObject(void)

{
  if (DAT_00b71e5c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71e5c,s_delete_0082e1f8,0xffffffff,0);
    DAT_00b71e5c = 0;
  }
  return;
}

