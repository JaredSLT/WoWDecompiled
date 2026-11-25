
undefined4 __fastcall Unit_BloodRowPtrOrAlt1d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  iVar1 = Unit_BloodRowGlobal();
  if ((iVar1 < 2) && (*(int *)(param_1 + 0x1d0) != 0)) {
    iVar2 = *(int *)(param_1 + 0x1d0);
  }
  if ((-1 < iVar2) && (iVar2 <= DAT_00c0d73c)) {
    return *(undefined4 *)(DAT_00c0d738 + iVar2 * 4);
  }
  return 0;
}

