
void PendingLootRoll_FlushDeferredStart(void)

{
  uint uVar1;
  
  if (DAT_00c4dda8 < 4) {
    if (((DAT_00c4dc04 & 1) != 0) || (uVar1 = DAT_00c4dc04, DAT_00c4dc04 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      if (*(char *)(uVar1 + 0x39) != '\0') {
        *(undefined1 *)(uVar1 + 0x39) = 0;
        DAT_00c4dda8 = DAT_00c4dda8 + 1;
        FrameScript_SignalEventArgs(0x1f9,&DAT_0082e284,*(undefined4 *)(uVar1 + 8),*(undefined4 *)(uVar1 + 0x3c));
        if (3 < DAT_00c4dda8) {
          return;
        }
      }
    }
  }
  return;
}

