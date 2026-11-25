
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_FlushPrefetchAndUncachable(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  Import_EnterCriticalSection();
  _DAT_00883e40 = 0;
  while (((DAT_00883e3c & 1) == 0 && (DAT_00883e3c != 0))) {
    TSExplicitList_PrefetchNode_NodeOrSentinel(DAT_00883e3c);
    TSExplicitList_PrefetchNode_Unlink();
  }
  uVar3 = 0;
  if (DAT_00883e48 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00883e4c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00883e30)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00883e48);
  }
  _DAT_00883e14 = 0;
  while (((DAT_00883e10 & 1) == 0 && (DAT_00883e10 != 0))) {
    TSExplicitList_UncachableNode_Unlink();
  }
  uVar3 = 0;
  if (DAT_00883e1c != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00883e20), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00883e04)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00883e1c);
  }
  Import_LeaveCriticalSection_3();
  return;
}

