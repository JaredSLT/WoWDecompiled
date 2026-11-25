
undefined4 FormatMsg_UnlessCalleeReturns0xd(void)

{
  int iVar1;
  
  iVar1 = NameFilter_SpaceDelimCap0x18();
  if (iVar1 == 0xd) {
    return 1;
  }
  switch(iVar1) {
  case 0:
    Player_C_FormatIndexedMessage(0x75);
    return 0;
  case 1:
    Player_C_FormatIndexedMessage(0x76);
    return 0;
  default:
    Player_C_FormatIndexedMessage(0x73);
    return 0;
  case 4:
    Player_C_FormatIndexedMessage(0x77);
    return 0;
  case 5:
    Player_C_FormatIndexedMessage(0x78);
    return 0;
  case 6:
    Player_C_FormatIndexedMessage(0x79);
    return 0;
  case 10:
    Player_C_FormatIndexedMessage(0x7a);
    return 0;
  case 0xb:
    Player_C_FormatIndexedMessage(0x7b);
    return 0;
  }
}

