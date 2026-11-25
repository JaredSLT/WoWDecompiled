
undefined4 Cmd_ToggleTerrainLowDetail(void)

{
  if ((DAT_00c7b2a4 & 0x4000000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfbffffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x4000000;
  return 1;
}

