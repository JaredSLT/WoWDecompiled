
void __fastcall ZoneMusic_SetModeFlag(char param_1)

{
  if ((param_1 != '\0') != DAT_00835a48) {
    DAT_00835a48 = (uint)(param_1 != '\0');
    ZoneMusic_ArmDelay3000();
    thunk_ZoneMusic_SwitchOrFadeB06d3c();
    return;
  }
  return;
}

