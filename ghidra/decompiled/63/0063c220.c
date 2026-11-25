
uint TruncIndex_NodeC4E9(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 1) {
    if (((DAT_00c4e9ac & 1) == 0) && (DAT_00c4e9ac != 0)) {
      return DAT_00c4e9ac;
    }
  }
  else {
    if (((DAT_00c4e9ac & 1) != 0) || (uVar2 = DAT_00c4e9ac, DAT_00c4e9ac == 0)) {
      uVar2 = 0;
    }
    uVar3 = DAT_00c4e9b4;
    if (DAT_00c4e9b4 != uVar2) {
      iVar1 = iVar1 + -1;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
      if (iVar1 < 2) {
        return uVar3;
      }
      iVar1 = iVar1 + -1;
    }
  }
  return 0;
}

