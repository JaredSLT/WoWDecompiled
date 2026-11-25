
undefined4 Cmd_ToggleTerrainCulling(void)

{
  if ((DAT_00c7b2a4 & 0x20) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffffffdf;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x20;
  return 1;
}

