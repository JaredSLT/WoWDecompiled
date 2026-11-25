
void GameUI_EndInteractClearCursor(void)

{
  int iVar1;
  
  if (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0) {
    GameUI_EndInteractGuid();
    DAT_00bddfa0 = 0;
    DAT_00bddfa4 = 0;
    DAT_00bddfa8 = 0;
    FrameScript_SignalEvent();
    if (DAT_00b4d900 == 5) {
      iVar1 = CursorItem_ReturnHeldDword();
      if (iVar1 != 0) {
        INTERFACESOUND_CURSORDROPOBJECT();
      }
    }
    iVar1 = InterfaceCursor_GetMode();
    if (iVar1 == 0x11) {
      InterfaceCursor_SetMode();
      GxPalette_StoreBe2c2cThenBlit();
      return;
    }
  }
  return;
}

