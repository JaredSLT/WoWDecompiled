
void CacheMd5_InitSlots(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_0085dcfc;
  do {
    *puVar1 = 1;
    puVar1 = puVar1 + 0x2c;
  } while ((int)puVar1 < 0x85de5c);
  CacheMd5_ReadDigests();
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}

