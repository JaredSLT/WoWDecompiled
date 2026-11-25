
undefined4 Opcode006f_PartyInviteRequest(void)

{
  undefined1 local_34 [48];
  
  TheCStringReader(local_34,0x30);
  FrameScript_SignalEvent280Arg();
  Player_C_FormatIndexedMessage(0x3c,local_34);
  return 1;
}

