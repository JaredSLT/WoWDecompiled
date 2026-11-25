
undefined4 Player_C_SellItemResult(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  TheEightByteReader(local_14);
  TheEightByteReader(&local_c);
  TheByteReader((int)&param_1 + 3);
  if (param_1._3_1_ == '\0') {
    return 1;
  }
  switch(param_1._3_1_) {
  case '\x01':
    uVar1 = 0x17;
    break;
  case '\x02':
    uVar1 = 0x21;
    break;
  case '\x03':
    uVar1 = 0x22;
    break;
  case '\x04':
    uVar1 = 0x1b;
    break;
  default:
    goto switchD_005dd22c_caseD_5;
  case '\x06':
    uVar1 = 0xb;
  }
  Player_C_FormatIndexedMessage(uVar1);
switchD_005dd22c_caseD_5:
  if (local_c != 0 || local_8 != 0) {
    GameUI_ClearItemLockBit(local_c,local_8);
  }
  return 1;
}

