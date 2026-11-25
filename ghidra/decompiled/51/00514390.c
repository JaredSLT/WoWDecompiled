
void SMem3_FreeLockedAlways1_15(void)

{
  if (DAT_00be1148 != 0) {
    SMem3_FreeLockedAlways1(DAT_00be1148,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00be1148 = 0;
  return;
}

