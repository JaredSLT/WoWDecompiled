
void __fastcall CallField70IfSet(int param_1)

{
  if (*(code **)(param_1 + 0x70) != (code *)0x0) {
    (**(code **)(param_1 + 0x70))();
  }
  return;
}

