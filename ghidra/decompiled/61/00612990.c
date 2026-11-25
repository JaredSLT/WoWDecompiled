
undefined4 __thiscall Unit_StoreBloodRowDword8(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc8c);
  bVar1 = true;
  if (((iVar2 < 0) || (DAT_00c0d78c < iVar2)) || (*(int *)(DAT_00c0d788 + iVar2 * 4) == 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x110) + 0x228);
    bVar1 = false;
    if (iVar2 < 0) {
      return 0;
    }
    if (DAT_00c0d78c < iVar2) {
      return 0;
    }
    if (*(int *)(DAT_00c0d788 + iVar2 * 4) == 0) {
      return 0;
    }
  }
  iVar2 = Unit_BloodRowPtrOrAlt1d0();
  if (iVar2 != 0) {
    if (bVar1) {
      iVar2 = *(int *)(iVar2 + 4);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x14);
    }
    if (((-1 < iVar2) && (iVar2 <= DAT_00c0d750)) &&
       ((iVar2 = *(int *)(DAT_00c0d74c + iVar2 * 4), iVar2 != 0 &&
        (iVar2 = *(int *)(iVar2 + 8), 0 < iVar2)))) {
      *param_2 = iVar2;
      return 1;
    }
  }
  return 0;
}

