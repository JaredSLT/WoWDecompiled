
void __fastcall ZoneMusic_SetB05fbcThenSwitchOrFade(int param_1)

{
  if (param_1 != DAT_00b05fbc) {
    DAT_00b05fbc = param_1;
    thunk_ZoneMusic_SwitchOrFadeB06d3c();
    return;
  }
  return;
}

