
undefined4 Spell_C_OnChannelUpdate(undefined4 param_1,int param_2)

{
  CDataStore_ReadU32_ApplyValues(&param_2);
  if (param_2 != 0) {
    FrameScript_SignalEventArgs(0x157,&DAT_00835154,param_2);
    return 1;
  }
  FrameScript_SignalEvent();
  return 1;
}

