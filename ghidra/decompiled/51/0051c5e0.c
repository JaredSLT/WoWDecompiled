
void PBD_FreeGlobal(void)

{
  if (DAT_00be1b94 != 0) {
    SMem3_FreeLockedAlways1(DAT_00be1b94,s__PBD_008383ec,0xfffffffe,0);
  }
  return;
}

