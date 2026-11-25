
undefined4 Cmd_ToggleParticulates(void)

{
  if ((DAT_00c7b2a4 & 0x2000000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfdffffff;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x2000000;
  return 1;
}

