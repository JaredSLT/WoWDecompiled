
void __fastcall FmodSound_Clear124If198ThenFade3(int param_1)

{
  if (*(int *)(param_1 + 0x198) != 0) {
    ClearPtrField124ThenNull();
  }
  FmodSound_Fade3ClearField19c();
  return;
}

