
void Trade_C_Init(void)

{
  DAT_00c4bec8 = 0;
  DAT_00c4becc = 0;
  DAT_00c4bed0 = 0;
  DAT_00c4bed4 = 0;
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}

