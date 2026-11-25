
int CountNonzeroStride6_DAT_00b71c50_Limit4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00b71c50;
  do {
    if (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
    }
    piVar2 = piVar2 + 6;
  } while ((int)piVar2 < 0xb71cb0);
  return iVar1;
}

