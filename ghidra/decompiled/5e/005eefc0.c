
undefined4 __thiscall SMSG_PETITION_SIGN_RESULTS(int param_1,int param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_14);
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&param_2);
  if ((local_c != **(int **)(param_1 + 8)) || (local_8 != (*(int **)(param_1 + 8))[1])) {
    PetitionInfo_AppendSigner(local_14,local_10,local_c,local_8);
    return 1;
  }
  if (param_2 == 0) {
    Player_C_FormatIndexedMessage(0x142);
    FrameScript_SignalEvent();
    return 1;
  }
  if (param_2 == 1) {
    Player_C_FormatIndexedMessage(0x145);
    return 1;
  }
  if (param_2 == 2) {
    Player_C_FormatIndexedMessage(0x146);
    return 1;
  }
  if (param_2 == 3) {
    Player_C_FormatIndexedMessage(0x147);
    return 1;
  }
  if (param_2 == 5) {
    Player_C_FormatIndexedMessage(0x149);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 1;
}

