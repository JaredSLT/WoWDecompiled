
void __fastcall FT_CallFourHooksThenFreeTwice(int param_1)

{
  if (*(code **)(param_1 + 0x90) != (code *)0x0) {
    (**(code **)(param_1 + 0x90))();
  }
  if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
    (**(code **)(param_1 + 0xfc))();
  }
  if (*(code **)(param_1 + 200) != (code *)0x0) {
    (**(code **)(param_1 + 200))();
  }
  if (*(code **)(param_1 + 0x134) != (code *)0x0) {
    (**(code **)(param_1 + 0x134))();
  }
  FT_FreeTwiceIfByte59ClearThenCall18();
  return;
}

