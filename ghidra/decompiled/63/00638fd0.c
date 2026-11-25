
undefined4 ConsoleClient_ToggleFlag10ThenRebuild(void)

{
  DAT_00864574 = DAT_00864574 ^ 0x10;
  ConsoleClient_RebuildEvenLineChain();
  return 1;
}

