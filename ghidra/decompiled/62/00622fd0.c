
void DEATTHUDSOUNDINFO_FreeFive(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00c4e138;
  iVar3 = 5;
  do {
    piVar1 = (int *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s___AUDEATTHUDSOUNDINFO___008627a4,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

