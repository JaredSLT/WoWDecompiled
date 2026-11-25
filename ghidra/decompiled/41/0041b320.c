
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_UncachableNode_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00883e04 = &PTR_FUN_008012f0;
  _DAT_00883e14 = 0;
  while (((DAT_00883e10 & 1) == 0 && (DAT_00883e10 != 0))) {
    TSExplicitList_UncachableNode_NodeOrSentinel(DAT_00883e10);
    TSExplicitList_UncachableNode_Unlink();
  }
  uVar6 = 0;
  uVar3 = DAT_00883e10;
  if (DAT_00883e1c != 0) {
    do {
      iVar1 = iVar5 + DAT_00883e20;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_UncachableNode_NodeOrSentinel(uVar2);
        TSExplicitList_UncachableNode_Unlink();
        uVar3 = DAT_00883e10;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00883e1c);
  }
  uVar6 = 0;
  if (DAT_00883e1c != 0) {
    do {
      TSExplicitList_UncachableNode_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00883e10;
    } while (uVar6 < DAT_00883e1c);
  }
  if (DAT_00883e20 != 0) {
    SMem3_FreeLockedAlways1(DAT_00883e20,s___AV__TSExplicitList_UUncachable_00832a94,0xfffffffe,0);
    uVar3 = DAT_00883e10;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00883e08 + uVar3);
    piVar4 = (int *)(DAT_00883e08 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00883e10;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00883e10;
      }
    }
  }
  if (DAT_00883e0c != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00883e0c + (uVar3 - *(int *)(DAT_00883e0c + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00883e0c;
    *(uint *)(DAT_00883e0c + 4) = DAT_00883e10;
    DAT_00883e0c = 0;
    DAT_00883e10 = 0;
  }
  return;
}

