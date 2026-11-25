
undefined4 SoundTick_StopBindStoreTime15And5ThenLerp(void)

{
  char cVar1;
  undefined1 local_44 [28];
  undefined1 local_28 [36];
  
  FmodSound_StopBindIfB06dc8Idle();
  GameTime_StorePackedFields(0x15,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
  thunk_StoreSevenMaskedFields();
  GameTime_StorePackedFields(5,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
  thunk_StoreSevenMaskedFields();
  cVar1 = Record_OneUnlessLexPairFails(local_44,local_28);
  if ((cVar1 == '\0') != DAT_00b05f18) {
    DAT_00b05f18 = (uint)(cVar1 == '\0');
    thunk_ZoneMusic_SwitchOrFadeB06d3c();
  }
  SoundVolume_LerpTowardCvar();
  return 1;
}

