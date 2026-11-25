
void NTempest_CRect_FreePair(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00be0bb4;
  iVar3 = 2;
  do {
    piVar1 = (int *)(puVar2 + -0x10);
    puVar2 = puVar2 + -0x10;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s___AVCRect_NTempest___0084f3e8,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

