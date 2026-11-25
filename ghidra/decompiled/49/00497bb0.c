
void RaidInstanceInfo_Free(void)

{
  if (DAT_00b4fdf4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4fdf4,s___AURaidInstanceInfo___00844260,0xfffffffe,0);
  }
  return;
}

