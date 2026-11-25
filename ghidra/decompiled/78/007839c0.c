
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SIMPLEFONT_ResetAndUnlinkVisit(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00cf4e90 = 0;
  while (((DAT_00cf4e8c & 1) == 0 && (DAT_00cf4e8c != 0))) {
    TSExplicitList_SIMPLEFONT_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00cf4e98 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00cf4e9c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00cf4e80)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00cf4e98);
  }
  return;
}

