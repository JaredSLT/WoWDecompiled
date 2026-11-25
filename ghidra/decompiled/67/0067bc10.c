
undefined4 __fastcall MapWeather_LiveEffectIndex(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = 3;
  }
  return uVar1;
}

