
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_FILEMAP_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c521cc = &PTR_FUN_0080e4c8;
  _DAT_00c521dc = 0;
  while (((DAT_00c521d8 & 1) == 0 && (DAT_00c521d8 != 0))) {
    TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(DAT_00c521d8);
    FILEMAP_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c521d8;
  if (DAT_00c521e4 != 0) {
    do {
      iVar1 = iVar5 + DAT_00c521e8;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(uVar2);
        FILEMAP_UnlinkNode();
        uVar3 = DAT_00c521d8;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c521e4);
  }
  uVar6 = 0;
  if (DAT_00c521e4 != 0) {
    do {
      TSExplicitList_FILEMAP_UnlinkChainAndSentinel();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c521d8;
    } while (uVar6 < DAT_00c521e4);
  }
  if (DAT_00c521e8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c521e8,s___AV__TSExplicitList_UFILEMAP____00865b50,0xfffffffe,0);
    uVar3 = DAT_00c521d8;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c521d0 + uVar3);
    piVar4 = (int *)(DAT_00c521d0 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c521d8;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c521d8;
      }
    }
  }
  if (DAT_00c521d4 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c521d4 + (uVar3 - *(int *)(DAT_00c521d4 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c521d4;
    *(uint *)(DAT_00c521d4 + 4) = DAT_00c521d8;
    DAT_00c521d4 = 0;
    DAT_00c521d8 = 0;
  }
  return;
}

