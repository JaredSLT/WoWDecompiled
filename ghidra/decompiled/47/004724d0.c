
void Glue_RebuildCharacterList(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  ADDONSTATELIST_FreeByName();
  if (DAT_00b42140 != 0) {
    uVar1 = 0;
    do {
      CharComponent_Release114ThenClear110();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b42140);
  }
  uVar3 = 0;
  pcVar2 = CharacterSelectionDisplay_CopyProtocolSlot;
  DAT_00b42140 = 0;
  ClientServices_GetNetConnection(CharacterSelectionDisplay_CopyProtocolSlot,0);
  NetClient_VisitCharacters(pcVar2,uVar3);
  if (DAT_00b42140 == 0) {
    CharSelect_ClampBuildSignal8();
    M2Scene_ReleaseNode0IfField318();
    M2Scene_ReleaseNode1IfField318();
    if (DAT_00837e9c == -1) {
      REALM_LIST_IN_PROGRESS();
      return;
    }
  }
  else {
    DAT_00837e9c = 0;
    CharSelect_ClampBuildSignal8();
  }
  FrameScript_SignalEvent();
  return;
}

