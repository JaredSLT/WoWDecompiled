
void GuildInfo_ResetRoster(void)

{
  uint uVar1;
  
  NetClient_RegisterOpcodeHandler(0);
  DAT_00b73118 = 0;
  DAT_00b7311c = 0;
  DAT_00b73120 = 0;
  DAT_00b73124 = 0;
  DAT_00b73128 = 0;
  DAT_00b7312c = 0;
  DAT_0084966c = 0xffffffff;
  DAT_00b73130 = 0;
  uVar1 = 0;
  do {
    (&DAT_00b72680)[uVar1 * 2] = uVar1;
    (&DAT_00b72684)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  return;
}

