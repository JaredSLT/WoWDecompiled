
void __fastcall IconPath_CursorGrab(undefined4 param_1)

{
  undefined1 local_108;
  
  FormatInterfaceIconsPath(0x104);
  if (local_108 != '\0') {
    INTERFACESOUND_CURSORDROPOBJECT();
    DAT_00b4d900 = 8;
    DAT_00b4e2fc = param_1;
    MasterSoundEffects_PlayNamed();
    GetCoinIcon_OpenForcedBlp_Mode3();
    thunk_FrameScript_SignalEvent_6();
    DAT_00b4da24 = 1;
  }
  return;
}

