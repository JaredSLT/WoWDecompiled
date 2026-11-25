
void __fastcall ZoneIntroMusic_StoreAndRefresh(undefined4 param_1)

{
  DAT_00b06dcc = param_1;
  Player_TryPlayZoneIntroMusic();
  FmodSound_BindSlotOrFadeCc4AtFour();
  return;
}

