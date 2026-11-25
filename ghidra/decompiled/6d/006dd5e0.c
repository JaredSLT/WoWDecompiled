
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SKILLCOSTSINFO_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00ceab80 = &PTR_FUN_00811828;
  _DAT_00ceab90 = 0;
  while (((DAT_00ceab8c & 1) == 0 && (DAT_00ceab8c != 0))) {
    TSExplicitList_SKILLCOSTSINFO_NodeAtOffsetOrSentinel(DAT_00ceab8c);
    TSExplicitList_SKILLCOSTSINFO_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00ceab8c;
  if (DAT_00ceab98 != 0) {
    do {
      iVar1 = iVar5 + DAT_00ceab9c;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_SKILLCOSTSINFO_NodeAtOffsetOrSentinel(uVar2);
        TSExplicitList_SKILLCOSTSINFO_UnlinkNode();
        uVar3 = DAT_00ceab8c;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00ceab98);
  }
  uVar6 = 0;
  if (DAT_00ceab98 != 0) {
    do {
      TSExplicitList_SKILLCOSTSINFO_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00ceab8c;
    } while (uVar6 < DAT_00ceab98);
  }
  if (DAT_00ceab9c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ceab9c,s___AV__TSExplicitList_USKILLCOSTS_0086f87c,0xfffffffe,0);
    uVar3 = DAT_00ceab8c;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00ceab84 + uVar3);
    piVar4 = (int *)(DAT_00ceab84 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ceab8c;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ceab8c;
      }
    }
  }
  if (DAT_00ceab88 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00ceab88 + (uVar3 - *(int *)(DAT_00ceab88 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00ceab88;
    *(uint *)(DAT_00ceab88 + 4) = DAT_00ceab8c;
    DAT_00ceab88 = 0;
    DAT_00ceab8c = 0;
  }
  return;
}

