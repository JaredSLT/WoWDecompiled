
undefined4 ConsoleClient_ToggleFlag20000(void)

{
  if ((DAT_00c7b2a4 & 0x20000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffdffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x20000;
  return 1;
}

