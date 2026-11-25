
undefined4 __fastcall
Opcode297_PostIndexedMessages(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(param_2) {
  case 0x297:
    Player_C_FormatIndexedMessage(0x1ab);
    return 1;
  case 0x298:
    Player_C_FormatIndexedMessage(0x1ac);
    return 1;
  case 0x299:
    local_c = 0;
    local_8 = 0;
    TheEightByteReader(&local_c);
    local_10 = local_8;
    local_14 = local_c;
    iVar1 = NameCache_GetOrQuery(local_c,local_8,&local_14,NameCache_PostMessage1ad,0,0);
    if (iVar1 != 0) {
      Player_C_FormatIndexedMessage(0x1ad,iVar1);
    }
    break;
  case 699:
    TheByteReader((int)&param_4 + 3);
    if (param_4._3_1_ == '\x01') {
      Player_C_FormatIndexedMessage(0x1b1);
      return 1;
    }
    if (param_4._3_1_ == '\x02') {
      Player_C_FormatIndexedMessage(0x1ae);
      return 1;
    }
    if (param_4._3_1_ == '\x03') {
      Player_C_FormatIndexedMessage(0x1b2);
      return 1;
    }
  }
  return 1;
}

