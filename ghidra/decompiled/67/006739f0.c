
undefined4 ConsoleClient_ToggleCb004c(void)

{
  if (DAT_00cb004c == DAT_0086b6b8) {
    DAT_00cb004c = 0;
    ConsoleClient_WriteLine();
    return 1;
  }
  DAT_00cb004c = DAT_0086b6b8;
  ConsoleClient_WriteLine();
  return 1;
}

