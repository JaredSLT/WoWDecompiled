
undefined4 ConsoleClient_ToggleFlag1(void)

{
  if ((DAT_00c7b2a4 & 1) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffffffe;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 1;
  return 1;
}

