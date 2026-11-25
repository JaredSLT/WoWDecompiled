
undefined4 Cmd_ToggleTerrainShadow(void)

{
  if ((DAT_00c7b2a4 & 0x40) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffffffbf;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x40;
  return 1;
}

