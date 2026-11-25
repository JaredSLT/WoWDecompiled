
undefined4 __thiscall MapWeather_CallEffectIfLive(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = MapWeather_LiveEffectIndex();
  if (iVar2 < 1) {
    return 0;
  }
  (**(code **)*puVar1)(param_2);
  return 1;
}

