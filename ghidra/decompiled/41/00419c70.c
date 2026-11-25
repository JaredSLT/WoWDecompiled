
void CmdLine_RegisterEngineSwitches(void)

{
  SCmd_RegisterDefList(&DAT_00801088,0xf);
  SCmd_ProcessOsCommandLine(0,0);
  return;
}

