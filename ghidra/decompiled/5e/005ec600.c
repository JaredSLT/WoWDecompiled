
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_C_ReadItemResult(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  TheEightByteReader();
  if (param_1 == 0xae) {
    iVar1 = TheTypedLookup(local_c,local_8,0x20d1);
    if (iVar1 == 0) {
      return;
    }
    Item_C_OrFlagsBit1();
  }
  else {
    TheByteReader();
    if (param_2._3_1_ != '\0') {
      if (param_2._3_1_ == '\x01') {
        ItemTextFrame_Load8000();
        CDataStore_ReadU32();
        FrameScript_SignalEventArgs(0x126,&DAT_00835160,(double)((float)param_1 * _DAT_00801360));
        return;
      }
      if (local_c != DAT_00bc3fa0) {
        return;
      }
      if (local_8 != DAT_00bc3fa4) {
        return;
      }
      FrameScript_SignalEvent();
      return;
    }
  }
  ItemTextFrame_Load8000();
  return;
}

