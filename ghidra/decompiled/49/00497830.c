
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PENDINGCHAT_InitSentinel(void)

{
  _DAT_00b4fdbc = 0;
  DAT_00b4fdc0 = &DAT_00b4fdc0;
  DAT_00b4fdc4 = 0xb4fdc1;
  return;
}

