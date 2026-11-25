
/* boot.md: PE entry */

void PEEntry(void)

{
  SMem3_BootCritSecsThenInit();
  CRuntime();
  return;
}

