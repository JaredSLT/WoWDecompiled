
void GameUI_AskDeleteCursorItem(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = TheTypedLookup(DAT_00b4e248,DAT_00b4e24c,0x1d50);
  if (iVar2 != 0) {
    uVar1 = **(undefined4 **)(iVar2 + 0x114);
    local_14 = (*(undefined4 **)(iVar2 + 0x114))[1];
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == CONCAT44(local_14,uVar1)) {
      uVar3 = (*(code *)**(undefined4 **)(iVar2 + 0x110))();
      if ((uVar3 & 0x20) != 0) {
        Player_C_FormatIndexedMessage(0x152);
        return;
      }
      local_18 = 0;
      local_14 = 0;
      iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),&local_18,0,0,0);
      if (iVar2 != 0) {
        FrameScript_SignalEventArgs(0x123,&DAT_008433e8,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x1c));
      }
    }
  }
  return;
}

