
undefined4 ConsoleClient_ToggleFlag80000(void)

{
  if ((DAT_00c7b2a4 & 0x80000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfff7ffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x80000;
  return 1;
}

