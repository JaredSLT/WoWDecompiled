
undefined4 SMSG_TURN_IN_PETITION_RESULTS(int param_1)

{
  CDataStore_ReadU32(&param_1);
  if (param_1 == 0) {
    FrameScript_SignalEvent();
    return 1;
  }
  if (param_1 == 2) {
    Player_C_FormatIndexedMessage(0x146);
    return 1;
  }
  if (param_1 == 4) {
    Player_C_FormatIndexedMessage(0x148);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 1;
}

