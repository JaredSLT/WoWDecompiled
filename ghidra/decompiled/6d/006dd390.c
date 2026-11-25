
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_RACECLASSINFO_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00ceab3c = &PTR_FUN_00811818;
  _DAT_00ceab4c = 0;
  while (((DAT_00ceab48 & 1) == 0 && (DAT_00ceab48 != 0))) {
    TSExplicitList_RACECLASSINFO_NodeAtOffsetOrSentinel(DAT_00ceab48);
    TSExplicitList_RACECLASSINFO_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00ceab48;
  if (DAT_00ceab54 != 0) {
    do {
      iVar1 = iVar5 + DAT_00ceab58;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_RACECLASSINFO_NodeAtOffsetOrSentinel(uVar2);
        TSExplicitList_RACECLASSINFO_UnlinkNode();
        uVar3 = DAT_00ceab48;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00ceab54);
  }
  uVar6 = 0;
  if (DAT_00ceab54 != 0) {
    do {
      TSExplicitList_RACECLASSINFO_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00ceab48;
    } while (uVar6 < DAT_00ceab54);
  }
  if (DAT_00ceab58 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ceab58,s___AV__TSExplicitList_URACECLASSI_0086f840,0xfffffffe,0);
    uVar3 = DAT_00ceab48;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00ceab40 + uVar3);
    piVar4 = (int *)(DAT_00ceab40 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ceab48;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ceab48;
      }
    }
  }
  if (DAT_00ceab44 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00ceab44 + (uVar3 - *(int *)(DAT_00ceab44 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00ceab44;
    *(uint *)(DAT_00ceab44 + 4) = DAT_00ceab48;
    DAT_00ceab44 = 0;
    DAT_00ceab48 = 0;
  }
  return;
}

