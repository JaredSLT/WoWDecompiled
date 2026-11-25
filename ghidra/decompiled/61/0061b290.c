
void PendingLootRoll_SignalCancelAndFreeAll(void)

{
  uint uVar1;
  uint uVar2;
  
  if (((DAT_00c4dc04 & 1) != 0) || (uVar1 = DAT_00c4dc04, DAT_00c4dc04 == 0)) {
    uVar1 = 0;
  }
  while ((uVar2 = uVar1, (uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    if ((*(char *)(uVar2 + 0x39) == '\0') && (*(char *)(uVar2 + 0x3a) == '\0')) {
      FrameScript_SignalEventArgs(0x1fa,&DAT_00835154,*(undefined4 *)(uVar2 + 8));
    }
  }
  PendingLootRoll_FreeAll();
  return;
}

