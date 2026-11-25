
bool __fastcall ChatLog_SlotOccupied(int param_1)

{
  return (&DAT_00b50580)[((DAT_00b6e5d4 + param_1) % 0x3c) * 0x800] != '\0';
}

