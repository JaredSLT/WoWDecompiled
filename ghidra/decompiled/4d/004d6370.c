
int Faction_IndexedBarSum(void)

{
  int iVar1;
  
  iVar1 = Faction_IdAtIndex();
  if ((-1 < iVar1) && (iVar1 < 0x40)) {
    return *(int *)(&DAT_00b7329c + iVar1 * 0x10) + *(int *)(&DAT_00b73298 + iVar1 * 0x10);
  }
  return 0;
}

