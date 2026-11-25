
void TaxiRouteLine_FreeTable256(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00bb4a70;
  iVar3 = 0x100;
  do {
    piVar1 = puVar2 + -4;
    puVar2 = puVar2 + -4;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s___AUTAXIROUTELINE___0084af5c,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

