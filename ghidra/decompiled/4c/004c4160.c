
int CountNonzeroDwords_DAT_00b71bf8_Limit4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00b71bf8;
  do {
    if (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0xb71c08);
  return iVar1;
}

