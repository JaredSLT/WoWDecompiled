
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_PrefetchNode_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00883e30 = &PTR_FUN_008012e0;
  _DAT_00883e40 = 0;
  while (((DAT_00883e3c & 1) == 0 && (DAT_00883e3c != 0))) {
    TSExplicitList_PrefetchNode_NodeOrSentinel(DAT_00883e3c);
    TSExplicitList_PrefetchNode_Unlink();
  }
  uVar6 = 0;
  uVar3 = DAT_00883e3c;
  if (DAT_00883e48 != 0) {
    do {
      iVar1 = iVar5 + DAT_00883e4c;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_PrefetchNode_NodeOrSentinel(uVar2);
        TSExplicitList_PrefetchNode_Unlink();
        uVar3 = DAT_00883e3c;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00883e48);
  }
  uVar6 = 0;
  if (DAT_00883e48 != 0) {
    do {
      TSExplicitList_PrefetchNode_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00883e3c;
    } while (uVar6 < DAT_00883e48);
  }
  if (DAT_00883e4c != 0) {
    SMem3_FreeLockedAlways1(DAT_00883e4c,s___AV__TSExplicitList_UPrefetchNo_00832a58,0xfffffffe,0);
    uVar3 = DAT_00883e3c;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00883e34 + uVar3);
    piVar4 = (int *)(DAT_00883e34 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00883e3c;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00883e3c;
      }
    }
  }
  if (DAT_00883e38 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00883e38 + (uVar3 - *(int *)(DAT_00883e38 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00883e38;
    *(uint *)(DAT_00883e38 + 4) = DAT_00883e3c;
    DAT_00883e38 = 0;
    DAT_00883e3c = 0;
  }
  return;
}

