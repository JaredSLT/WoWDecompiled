
void __fastcall UnderwaterAudio_SetFlag(char param_1)

{
  if ((param_1 != '\0') != DAT_00835a44) {
    DAT_00835a44 = (uint)(param_1 != '\0');
    thunk_ZoneMusic_SwitchOrFadeB06d3c();
    MapWaterSounds_OnUnderwaterFlag();
    thunk_SoundProvider_ApplySelectedRow();
    return;
  }
  return;
}

