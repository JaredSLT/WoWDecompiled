
undefined4 ConsoleClient_ToggleFlag2(void)

{
  if ((DAT_00c7b2a4 & 2) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffffffd;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 2;
  return 1;
}

