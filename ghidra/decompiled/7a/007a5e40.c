
void __thiscall FmodSound_ApplyStoredFrequency(int param_1,undefined4 param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x2000000;
  cVar1 = FmodSound_TestField88Bit2();
  if ((cVar1 == '\0') && (*(int *)(param_1 + 0x30) != -1)) {
    _FSOUND_SetFrequency_8(*(int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x7c));
  }
  return;
}

