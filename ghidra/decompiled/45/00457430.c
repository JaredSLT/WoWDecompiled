
uint Return1IfB05f34SlotOrB05fc0Live(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00b05f34 != 0) {
    iVar2 = DAT_00b05f34 * 0x10 + DAT_00b05f38;
    iVar3 = DAT_00b05f34;
    do {
      piVar1 = (int *)(iVar2 + -0x10);
      iVar2 = iVar2 + -0x10;
      iVar3 = iVar3 + -1;
      if (*piVar1 != 0) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    } while (iVar3 != 0);
  }
  return (uint)(DAT_00b05fc0 != 0);
}

