
void GxMode_Copy14DwordsE6acToEb98(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  ConsoleDevice_FillIndexedDesc();
  puVar2 = DAT_00c4e6ac;
  puVar3 = &DAT_00c4eb98;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  GxMode_SetCvarsFromRecord();
  Gx_SetDisplayModeFallback();
  ConsoleClient_ReplayCvarBlockE678();
  return;
}

