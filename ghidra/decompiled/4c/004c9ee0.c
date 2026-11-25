
void MeetingStone_ClearIndex(void)

{
  DAT_00b72038 = 0;
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}

