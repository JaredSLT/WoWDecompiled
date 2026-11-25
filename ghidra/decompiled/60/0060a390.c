
undefined4 __fastcall Unit_BloodRowForLevel(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb48) != 0) {
    iVar1 = Unit_BloodRowGlobal();
    iVar1 = *(int *)(*(int *)(param_1 + 0xb48) + 4 + iVar1 * 4);
    if ((-1 < iVar1) && (iVar1 <= DAT_00c0d624)) {
      return *(undefined4 *)(DAT_00c0d620 + iVar1 * 4);
    }
  }
  return 0;
}

