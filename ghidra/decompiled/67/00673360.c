
undefined4 ConsoleClient_ToggleFlag200(void)

{
  if ((DAT_00c7b2a4 & 0x200) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffffdff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x200;
  return 1;
}

