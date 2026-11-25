
undefined4 ConsoleClient_ToggleFlag80(void)

{
  if ((char)DAT_00c7b2a4 < '\0') {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffffff7f;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x80;
  return 1;
}

