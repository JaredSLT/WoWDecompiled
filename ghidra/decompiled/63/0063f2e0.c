
void CONSOLECOMMAND_StaticInitThenAtexit(void)

{
  TSExplicitList_CONSOLECOMMAND_StaticInit();
  CONSOLECOMMAND_AtexitAfterStaticInit();
  return;
}

