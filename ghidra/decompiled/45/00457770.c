
void Sound_InitCvarsAndZoneCaches(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_44 [28];
  undefined1 local_28 [36];
  
  Sound_RegisterSpeechCvars();
  iVar2 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if (iVar2 == 0) {
    ZoneMusic_FindGhostMusic();
    SoundEntries_FindGhostUnderwater();
    MapWaterSounds_LoadSoundWaterType();
    thunk_Registration_GlobalSecond();
    Registration_GlobalSecond();
    ZoneIntroMusicTable_ResetPlayStamps();
    TEXTEMOTELOOKUP_Build();
    DAT_00b05f18 = 1;
    GameTime_StorePackedFields(0x15,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
    thunk_StoreSevenMaskedFields();
    GameTime_StorePackedFields(5,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
    thunk_StoreSevenMaskedFields();
    cVar1 = Record_OneUnlessLexPairFails(local_44,local_28);
    if (cVar1 != '\0') {
      DAT_00b05f18 = 0;
    }
    thunk_ZoneMusic_SwitchOrFadeB06d3c();
  }
  return;
}

