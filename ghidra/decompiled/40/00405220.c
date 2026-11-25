
undefined4 Console_SetPlayerVisible(void)

{
  if (DAT_00b4b2bc != 0) {
    Console_TogglePlayerVisibleBit();
    ConsoleClient_WriteLine();
  }
  return 1;
}

