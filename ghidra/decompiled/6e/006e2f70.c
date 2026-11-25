
void SpellVisual_SignalIfOpenWindow(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (param_2 != '\0') {
    iVar1 = ItemStats_ReturnLatestOpenSpellWindow(0,0);
    if (iVar1 != 0) {
      FrameScript_SignalPreDirectThenEvent();
      thunk_FrameScript_SignalEvent_SpellVisual();
    }
  }
  return;
}

