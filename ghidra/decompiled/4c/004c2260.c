
int CountPositive_DAT_00b7196c_If_DAT_00b71b48(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_00b71b48 == 0 && DAT_00b71b4c == 0) {
    return 0;
  }
  iVar1 = 0;
  iVar3 = 0;
  uVar2 = 0;
  do {
    if (0 < *(int *)((int)&DAT_00b7196c + uVar2)) {
      iVar1 = iVar3 + 1;
    }
    uVar2 = uVar2 + 0x1c;
    iVar3 = iVar3 + 1;
  } while (uVar2 < 0x1c0);
  if (DAT_00b71ba0 != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

