
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_TIMESTAMPSTRUCT_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  _DAT_00ce8580 = &PTR_FUN_0080e44c;
  _DAT_00ce8590 = 0;
  while (((DAT_00ce858c & 1) == 0 && (DAT_00ce858c != 0))) {
    TSExplicitList_TIMESTAMPSTRUCT_NodeAtOffsetOrSentinel(DAT_00ce858c);
    TSExplicitList_TIMESTAMPSTRUCT_UnlinkNode();
  }
  uVar7 = 0;
  uVar4 = DAT_00ce858c;
  if (DAT_00ce8598 != 0) {
    do {
      iVar1 = iVar6 + DAT_00ce859c;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_TIMESTAMPSTRUCT_NodeAtOffsetOrSentinel(uVar2);
        TSExplicitList_TIMESTAMPSTRUCT_UnlinkNode();
        uVar4 = DAT_00ce858c;
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar7 < DAT_00ce8598);
  }
  uVar7 = 0;
  if (DAT_00ce8598 != 0) {
    do {
      TSExplicitList_TIMESTAMPSTRUCT_UnlinkChainAndSentinel();
      uVar7 = uVar7 + 1;
      uVar4 = DAT_00ce858c;
    } while (uVar7 < DAT_00ce8598);
  }
  if (DAT_00ce859c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce859c,s___AV__TSExplicitList_UTIMESTAMPS_00865980,0xfffffffe,0);
    uVar4 = DAT_00ce858c;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    piVar5 = (int *)(DAT_00ce8584 + uVar4);
    if (*(int *)(DAT_00ce8584 + uVar4) != 0) {
      iVar6 = TSLink_IsNotLiveNode();
      if (iVar6 == 0) {
        piVar3 = (int *)((int)piVar5 + (piVar5[1] - *(int *)(*piVar5 + 4)));
      }
      else {
        piVar3 = (int *)(piVar5[1] & 0xfffffffe);
      }
      *piVar3 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      uVar4 = DAT_00ce858c;
    }
  }
  if (DAT_00ce8588 != 0) {
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar5 = (int *)((int)&DAT_00ce8588 + (uVar4 - *(int *)(DAT_00ce8588 + 4)));
    }
    else {
      piVar5 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar5 = DAT_00ce8588;
    *(uint *)(DAT_00ce8588 + 4) = DAT_00ce858c;
    DAT_00ce8588 = 0;
    DAT_00ce858c = 0;
  }
  return;
}

