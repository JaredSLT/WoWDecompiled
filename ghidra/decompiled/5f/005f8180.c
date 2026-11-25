
undefined4 __fastcall GameObject_C_LockRow(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    uVar1 = GameObject_FindTypeDataIndex();
    iVar2 = GameObject_C_TemplateDword(uVar1);
    if (((iVar2 != 0) && (-1 < iVar2)) && (iVar2 <= DAT_00c0dae8)) {
      return *(undefined4 *)(DAT_00c0dae4 + iVar2 * 4);
    }
  }
  return 0;
}

