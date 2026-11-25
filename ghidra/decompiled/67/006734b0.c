
undefined4 ConsoleClient_ToggleFlag2000(void)

{
  if ((DAT_00c7b2a4 & 0x2000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffffdfff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x2000;
  return 1;
}

