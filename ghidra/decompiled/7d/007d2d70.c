
void __fastcall FT_FreeTwiceIfByte59ClearThenCall18(int param_1)

{
  FT_Mem_FreeAndClear();
  if (*(char *)(param_1 + 0x59) == '\0') {
    FT_Mem_FreeAndClear();
  }
  (**(code **)(param_1 + 0x18))();
  return;
}

