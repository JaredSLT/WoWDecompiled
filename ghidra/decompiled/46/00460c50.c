
void __fastcall SoundAmbience_SetRowAndRefresh(int param_1,undefined1 param_2)

{
  DAT_00b06d44 = param_2;
  if ((-1 < param_1) && (param_1 <= DAT_00c0d8f4)) {
    DAT_00b06d20 = *(undefined4 *)(DAT_00c0d8f0 + param_1 * 4);
    ZoneMusic_SwitchOrFadeB06d3c();
    return;
  }
  DAT_00b06d20 = 0;
  ZoneMusic_SwitchOrFadeB06d3c();
  return;
}

