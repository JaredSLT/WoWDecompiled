
bool __fastcall Weather_HasLiveEffects(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar2 = MapWeather_CountRainLive();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = MapWeather_CountSnowLive();
    iVar2 = iVar2 + iVar1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = MapWeather_CountSandLive();
    iVar2 = iVar2 + iVar1;
  }
  return 0 < iVar2;
}

