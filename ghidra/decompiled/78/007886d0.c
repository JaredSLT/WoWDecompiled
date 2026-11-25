
void __fastcall SeekIndex344_OrFlush354(int param_1)

{
  if (*(int *)(param_1 + 0x344) != -1) {
    if (*(int *)(param_1 + 0x354) != 0) {
      StampTailSlots3a4_SetFlag3b8();
      return;
    }
    CSimpleMessageScrollFrame_BuildLine(*(int *)(param_1 + 0x344));
  }
  return;
}

