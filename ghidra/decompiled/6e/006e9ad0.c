
void ItemCooldown_ClearHashAndSpellLists(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_00ceca70 = 0;
  while (((DAT_00ceca6c & 1) == 0 && (DAT_00ceca6c != 0))) {
    TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00ceca78 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00ceca7c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00ceca60)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00ceca78);
  }
  iVar2 = 2;
  do {
    SpellNodeList_MoveLiveHeadToTail();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

