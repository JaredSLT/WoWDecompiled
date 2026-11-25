
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_CACHEENTRY_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  _DAT_00b42728 = &PTR_FUN_00803de0;
  DAT_00b42738 = 0;
  while (((DAT_00b42734 & 1) == 0 && (DAT_00b42734 != 0))) {
    CACHEENTRY_ExplicitLinkOrEmbedded(DAT_00b42734);
    CACHEENTRY_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b42734;
  if (DAT_00b42740 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b42744;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        CACHEENTRY_ExplicitLinkOrEmbedded(uVar2);
        CACHEENTRY_UnlinkNode();
        uVar3 = DAT_00b42734;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b42740);
  }
  uVar6 = 0;
  if (DAT_00b42740 != 0) {
    do {
      CACHEENTRY_UnlinkAllNodes();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b42734;
    } while (uVar6 < DAT_00b42740);
  }
  if (DAT_00b42744 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b42744,s___AV__TSExplicitList_VCACHEENTRY_00838ebc,0xfffffffe,0);
    uVar3 = DAT_00b42734;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b4272c + uVar3);
    piVar4 = (int *)(DAT_00b4272c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b42734;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b42734;
      }
    }
  }
  if (DAT_00b42730 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b42730 + (uVar3 - *(int *)(DAT_00b42730 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b42730;
    *(uint *)(DAT_00b42730 + 4) = DAT_00b42734;
    DAT_00b42730 = 0;
    DAT_00b42734 = 0;
  }
  return;
}

