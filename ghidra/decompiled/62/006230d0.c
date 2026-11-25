
void DEATTHUDSOUNDINFO_ClearFive(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_00c4e0fc;
  iVar1 = 5;
  do {
    if (*piVar2 != 0) {
      SMem3_FreeLockedAlways1(*piVar2,s___AUDEATTHUDSOUNDINFO___008627a4,0xfffffffe,0);
    }
    piVar2[-2] = 0;
    piVar2[-1] = 0;
    *piVar2 = 0;
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

