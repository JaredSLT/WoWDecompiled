
undefined4 SMSG_GuildCommandResult_Handle(undefined4 param_1,int param_2)

{
  undefined1 local_68 [96];
  int local_8;
  
  CDataStore_ReadU32(&param_2);
  TheCStringReader(local_68,0x60);
  CDataStore_ReadU32(&local_8);
  if (local_8 == 0) {
    switch(param_2) {
    case 0:
      Player_C_FormatIndexedMessage(0x4d,local_68);
      return 1;
    case 1:
      Player_C_FormatIndexedMessage(0x4e,local_68);
      return 1;
    default:
      goto switchD_005e7568_caseD_2;
    case 3:
      Player_C_FormatIndexedMessage(0x5b,local_68);
      return 1;
    case 0xe:
      Player_C_FormatIndexedMessage(0x58,local_68);
      return 1;
    case 0x13:
    case 0x14:
      goto switchD_005e7568_caseD_13;
    }
  }
  switch(local_8) {
  case 1:
    Player_C_FormatIndexedMessage(0x69);
    return 1;
  case 2:
    Player_C_FormatIndexedMessage(0x53);
    return 1;
  case 3:
    Player_C_FormatIndexedMessage(0x50,local_68);
    return 1;
  case 4:
    Player_C_FormatIndexedMessage(0x52);
    return 1;
  case 5:
    Player_C_FormatIndexedMessage(0x51,local_68);
    return 1;
  case 6:
    Player_C_FormatIndexedMessage(0x73);
    return 1;
  case 7:
    Player_C_FormatIndexedMessage(0x74,local_68);
    return 1;
  case 8:
    if (param_2 == 3) {
      Player_C_FormatIndexedMessage(0x6e);
      return 1;
    }
    Player_C_FormatIndexedMessage(0x56);
    return 1;
  case 9:
    Player_C_FormatIndexedMessage(0x65);
    return 1;
  case 10:
    Player_C_FormatIndexedMessage(100,local_68);
    return 1;
  case 0xb:
    Player_C_FormatIndexedMessage(99,local_68);
    return 1;
  case 0xc:
    Player_C_FormatIndexedMessage(0x6d);
    return 1;
  case 0xd:
    Player_C_FormatIndexedMessage(0x71,local_68);
    return 1;
  case 0xe:
    Player_C_FormatIndexedMessage(0x72,local_68);
    return 1;
  case 0x11:
    Player_C_FormatIndexedMessage(0x6f);
    return 1;
  case 0x12:
    Player_C_FormatIndexedMessage(0x70);
    return 1;
  case 0x13:
    Player_C_FormatIndexedMessage(0x13d,local_68);
    return 1;
  case 0x14:
    if (param_2 == 5) {
switchD_005e7568_caseD_13:
      GuildRoster_SignalUpdate198();
    }
  }
switchD_005e7568_caseD_2:
  return 1;
}

