
undefined4 ConsoleClient_ToggleFlag200000(void)

{
  if ((DAT_00c7b2a4 & 0x200000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffdfffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x200000;
  return 1;
}

