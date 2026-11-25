
void __fastcall PendingLootRoll_FireStartLootRoll(int param_1)

{
  if (DAT_00c4dda8 < 4) {
    DAT_00c4dda8 = DAT_00c4dda8 + 1;
    FrameScript_SignalEventArgs(0x1f9,&DAT_0082e284,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x3c));
    return;
  }
  *(undefined1 *)(param_1 + 0x39) = 1;
  return;
}

