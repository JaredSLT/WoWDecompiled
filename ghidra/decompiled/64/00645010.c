
/* boot.md: called from PE entry */

void SMem3_BootCritSecsThenInit(void)

{
  InitCriticalSections_c5a098();
  SMem3_InitOnceIfC5209cClear();
  return;
}

