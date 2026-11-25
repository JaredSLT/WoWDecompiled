
void CMissile_DeleteHolder(void)

{
  if (DAT_00c4de30 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4de30,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00c4de30 = 0;
  return;
}

