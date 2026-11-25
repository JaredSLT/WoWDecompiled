
void CharacterComponent_DeleteTcache(void)

{
  if (DAT_00b42760 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b42760,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00b42760 = 0;
  return;
}

