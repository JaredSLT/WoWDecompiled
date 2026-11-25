
undefined4 Cmd_ToggleSimpleDoodads(void)

{
  if (DAT_00c7b2c4 != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2c4 = 0;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2c4 = 1;
  return 1;
}

