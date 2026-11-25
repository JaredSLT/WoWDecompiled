
void CGxMonitorMode_AtExit(void)

{
  if (DAT_00c4eaa4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4eaa4,s___AUCGxMonitorMode___0084298c,0xfffffffe,0);
  }
  return;
}

