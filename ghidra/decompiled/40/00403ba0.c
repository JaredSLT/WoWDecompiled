
/* boot.md: step in a fixed order */

void CmdLine_RegisterDisplaySwitches(void)

{
  SCmd_RegisterDefList(&DAT_007ff8b8,0x11);
  CmdLine_RegisterEngineSwitches();
  return;
}

