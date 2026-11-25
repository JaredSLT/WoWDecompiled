
undefined4 FormatIndexedMessage_FromByteSwitch(undefined4 param_1,undefined4 param_2)

{
  TheByteReader((int)&param_2 + 3);
  switch(param_2._3_1_) {
  case 1:
    Player_C_FormatIndexedMessage(0x150);
    return 1;
  case 2:
    Player_C_FormatIndexedMessage(0xa0);
    return 1;
  case 3:
    Player_C_FormatIndexedMessage(0xa1);
    return 1;
  case 4:
    Player_C_FormatIndexedMessage(0x151);
  }
  return 1;
}

