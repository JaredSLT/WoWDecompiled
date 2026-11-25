
void CONSOLECOMMAND_AtexitAfterStaticInit(void)

{
  Crt_AtexitMapOnexitResult(CONSOLECOMMAND_TSExplicitList_AtExit);
  return;
}

