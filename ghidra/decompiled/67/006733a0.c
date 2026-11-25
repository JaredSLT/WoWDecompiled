
undefined4 ConsoleClient_ToggleFlag800(void)

{
  if ((DAT_00c7b2a4 & 0x800) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffff7ff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x800;
  return 1;
}

