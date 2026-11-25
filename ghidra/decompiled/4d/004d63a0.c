
undefined1 Faction_RankFromIndexedBar(void)

{
  int iVar1;
  
  iVar1 = Faction_IndexedBarSum();
  if (41999 < iVar1) {
    return 7;
  }
  if (20999 < iVar1) {
    return 6;
  }
  if (8999 < iVar1) {
    return 5;
  }
  if (2999 < iVar1) {
    return 4;
  }
  if (-1 < iVar1) {
    return 3;
  }
  if (-0xbb9 < iVar1) {
    return 2;
  }
  return -0x1771 < iVar1;
}

