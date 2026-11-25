
void __fastcall Weather_DrawSlotsIfByte80(int param_1)

{
  if (*(char *)(param_1 + 0x80) != '\0') {
    if (*(int *)(param_1 + 0x28) != 0) {
      Rain_TickAndDrawIfCa80c4();
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      Snow_TickAndDrawIfCa80c4();
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      Sand_TickAndDrawIfCa80c4();
      return;
    }
  }
  return;
}

