
void ServerLink_TickCountOrTsc(void)

{
  if (DAT_00884c80 != 1) {
    GetTickCount();
    return;
  }
  ServerLink_ReadTsc();
  return;
}

