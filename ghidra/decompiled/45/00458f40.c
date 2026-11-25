
byte __fastcall SoundDef_FlagBit5(int param_1)

{
  return *(byte *)(param_1 + 0x7c) >> 5 & 1;
}

