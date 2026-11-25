
void TaxiMap_FreeTaxiLineAndRoutes(void)

{
  uint *puVar1;
  uint uVar2;
  int local_8;
  
  TaxiMap_ReleaseBlpTexture();
  if (DAT_00b73a54 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b73a54,s___AUTAXILINE___0084af44,0xfffffffe,0);
  }
  DAT_00b73a4c = 0;
  DAT_00b73a50 = 0;
  DAT_00b73a54 = 0;
  puVar1 = &DAT_00bb3a6c;
  local_8 = 0x100;
  do {
    uVar2 = 0;
    if (*puVar1 != 0) {
      do {
        RetOnly_92();
        uVar2 = uVar2 + 1;
      } while (uVar2 < *puVar1);
    }
    if (puVar1[1] != 0) {
      SMem3_FreeLockedAlways1(puVar1[1],s___AUTAXIROUTELINE___0084af5c,0xfffffffe,0);
    }
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  DAT_00bb4aa8 = 0;
  return;
}

