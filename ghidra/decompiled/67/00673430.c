
undefined4 ConsoleClient_ToggleFlag100(void)

{
  if ((DAT_00c7b2a4 & 0x100) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffffeff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x100;
  return 1;
}

