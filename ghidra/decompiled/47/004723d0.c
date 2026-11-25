
void CharList_ReleaseSlotsThenRetrieving(void)

{
  uint uVar1;
  
  if (DAT_00b42140 != 0) {
    uVar1 = 0;
    do {
      CharComponent_Release114ThenClear110();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b42140);
  }
  DAT_00b42140 = 0;
  M2Scene_ReleaseNode0IfField318();
  M2Scene_ReleaseNode1IfField318();
  CHAR_LIST_RETRIEVING();
  return;
}

