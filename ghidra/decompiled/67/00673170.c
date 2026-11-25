
undefined4 ConsoleClient_ToggleFlag400000(void)

{
  if ((DAT_00c7b2a4 & 0x400000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffbfffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x400000;
  return 1;
}

