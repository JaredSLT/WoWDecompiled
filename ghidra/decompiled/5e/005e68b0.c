
undefined4 SMSG_PartyCommandResult_Handle(undefined4 param_1,int param_2)

{
  char local_38 [48];
  int local_8;
  
  CDataStore_ReadU32(&local_8);
  TheCStringReader(local_38,0x30);
  CDataStore_ReadU32(&param_2);
  if (param_2 == 0) {
    if (local_8 == 0) {
      if (local_38[0] != '\0') {
        Player_C_FormatIndexedMessage(0x3a,local_38);
        return 1;
      }
    }
    else if (local_8 == 2) {
      PartyFrame_ClearMembers();
      Party_SetGuidIndexAndSignal(0,0);
      Player_C_FormatIndexedMessage(0x42);
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 1:
      Player_C_FormatIndexedMessage(0x47,local_38);
      return 1;
    case 2:
      Player_C_FormatIndexedMessage(0x49,local_38);
      return 1;
    case 3:
      Player_C_FormatIndexedMessage(0x4a);
      return 1;
    case 4:
      Player_C_FormatIndexedMessage(0x3d,local_38);
      return 1;
    case 5:
      Player_C_FormatIndexedMessage(0x48);
      return 1;
    case 6:
      Player_C_FormatIndexedMessage(0x4b);
      return 1;
    case 7:
      Player_C_FormatIndexedMessage(0xff);
      return 1;
    case 8:
      Player_C_FormatIndexedMessage(0x13d,local_38);
    }
  }
  return 1;
}

