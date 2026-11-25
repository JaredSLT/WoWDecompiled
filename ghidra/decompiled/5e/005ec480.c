
undefined4 Table_c0dee0_DerefWordIndex(void)

{
  int iVar1;
  
  iVar1 = Table_c0dee0_Word10Or14();
  if (iVar1 != 0) {
    if ((iVar1 < 0) || (DAT_00c0de94 < iVar1)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_00c0de90 + iVar1 * 4);
    }
    iVar1 = *(int *)(iVar1 + 4);
    if ((-1 < iVar1) && (iVar1 <= DAT_00c0de6c)) {
      return *(undefined4 *)(DAT_00c0de68 + iVar1 * 4);
    }
  }
  return 0;
}

