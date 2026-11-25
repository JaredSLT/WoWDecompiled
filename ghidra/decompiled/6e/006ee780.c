
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HashedNode_ClearListAndBuckets(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00ceea10 = 0;
  while (((DAT_00ceea0c & 1) == 0 && (DAT_00ceea0c != 0))) {
    TSExplicitList_HashedNode_Unlink();
  }
  uVar3 = 0;
  if (DAT_00ceea18 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00ceea1c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00ceea00)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00ceea18);
  }
  return;
}

