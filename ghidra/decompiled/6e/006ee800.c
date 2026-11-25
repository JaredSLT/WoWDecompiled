
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrameFactoryNode_ClearListAndBuckets(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00cee9cc = 0;
  while (((DAT_00cee9c8 & 1) == 0 && (DAT_00cee9c8 != 0))) {
    TSExplicitList_FrameFactoryNode_Unlink();
  }
  uVar3 = 0;
  if (DAT_00cee9d4 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00cee9d8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00cee9bc)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00cee9d4);
  }
  return;
}

