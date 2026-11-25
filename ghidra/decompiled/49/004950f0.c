
void __fastcall Cursor_SetHeldAndDropSound(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if ((DAT_00b4b3e4 != 0) || (param_4 == 7)) {
    INTERFACESOUND_CURSORDROPOBJECT();
    if (param_1 != 0) {
      DAT_00b4b420 = param_3;
      DAT_00b4d900 = param_4;
      DAT_00b4b41c = param_1;
      DAT_00b4d8ec = param_2;
      if (param_4 == 7) {
        thunk_FrameScript_SignalEvent_6();
        DAT_00b4da24 = 1;
      }
      ItemIcon_LoadFormattedHtexture();
      Sound_Open82000IfDc10IndexInRange();
      FrameScript_SignalEvent();
    }
  }
  return;
}

