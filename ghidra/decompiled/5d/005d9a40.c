
undefined4 ItemStats_MaterialEntryBit0(void)

{
  int iVar1;
  
  iVar1 = ItemStats_GetMaterial();
  if ((((-1 < iVar1) && (iVar1 <= DAT_00c0da98)) &&
      (iVar1 = *(int *)(DAT_00c0da94 + iVar1 * 4), iVar1 != 0)) && ((*(byte *)(iVar1 + 4) & 1) != 0)
     ) {
    return 1;
  }
  return 0;
}

