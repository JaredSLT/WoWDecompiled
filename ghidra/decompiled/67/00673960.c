
undefined4 ConsoleClient_ToggleC63194(void)

{
  if (DAT_00c63194 != 0) {
    ConsoleClient_WriteLine();
    DAT_00c63194 = 0;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c63194 = 1;
  return 1;
}

