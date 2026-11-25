
void WowConnection_AtexitFreeSocketMask(void)

{
  if (DAT_00c2a378 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c2a378,s__I_00832e00,0xfffffffe,0);
  }
  return;
}

