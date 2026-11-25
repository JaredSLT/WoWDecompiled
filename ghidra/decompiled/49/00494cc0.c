
void __fastcall CursorMoney_PickupWithCoinSound(int param_1)

{
  if ((DAT_00b4b3e4 != 0) && ((param_1 != 0 || (DAT_00b4d900 == 2)))) {
    INTERFACESOUND_CURSORDROPOBJECT();
    if (param_1 != 0) {
      DAT_00b4d900 = 2;
      DAT_00b4e2f0 = param_1;
      MasterSoundEffects_PlayNamed();
      GetCoinIcon_OpenForcedBlp_Mode2();
      FrameScript_SignalEvent();
      return;
    }
  }
  return;
}

