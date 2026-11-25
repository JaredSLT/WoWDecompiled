
undefined4 Cmd_ToggleDetailDoodads(void)

{
  if ((DAT_00c7b2a4 & 0x100000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffefffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x100000;
  return 1;
}

