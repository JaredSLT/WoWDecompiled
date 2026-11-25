
void TSExplicitList_ITEMCOOLDOWNHASHNODE_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00ceca60 = &PTR_FUN_00811904;
  DAT_00ceca70 = 0;
  while (((DAT_00ceca6c & 1) == 0 && (DAT_00ceca6c != 0))) {
    TSExplicitList_ITEMCOOLDOWNHASHNODE_NodeAtOffsetOrSentinel(DAT_00ceca6c);
    TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00ceca6c;
  if (DAT_00ceca78 != 0) {
    do {
      iVar1 = iVar5 + DAT_00ceca7c;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_ITEMCOOLDOWNHASHNODE_NodeAtOffsetOrSentinel(uVar2);
        TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
        uVar3 = DAT_00ceca6c;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00ceca78);
  }
  uVar6 = 0;
  if (DAT_00ceca78 != 0) {
    do {
      TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkChainAndSentinel();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00ceca6c;
    } while (uVar6 < DAT_00ceca78);
  }
  if (DAT_00ceca7c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ceca7c,s___AV__TSExplicitList_UITEMCOOLDO_0086f9f8,0xfffffffe,0);
    uVar3 = DAT_00ceca6c;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00ceca64 + uVar3);
    piVar4 = (int *)(DAT_00ceca64 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ceca6c;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ceca6c;
      }
    }
  }
  if (DAT_00ceca68 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00ceca68 + (uVar3 - *(int *)(DAT_00ceca68 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00ceca68;
    *(uint *)(DAT_00ceca68 + 4) = DAT_00ceca6c;
    DAT_00ceca68 = 0;
    DAT_00ceca6c = 0;
  }
  return;
}

