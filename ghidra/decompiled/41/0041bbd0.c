
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_PrefetchNode_LockedSweep(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  Import_EnterCriticalSection();
  _DAT_00883e40 = 0;
  while (((DAT_00883e3c & 1) == 0 && (DAT_00883e3c != 0))) {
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
  DAT_00883e58 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00883dec);
  return;
}

