
undefined4 ConsoleClient_ToggleFlag1000000(void)

{
  if ((DAT_00c7b2a4 & 0x1000000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfeffffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x1000000;
  return 1;
}

