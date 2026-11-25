
undefined4 Opcode0083_GuildInviteRequest(void)

{
  undefined1 local_94 [96];
  undefined1 local_34 [48];
  
  TheCStringReader(local_34,0x30);
  TheCStringReader(local_94,0x60);
  GameUI_PostGuildInviteRequest();
  Player_C_FormatIndexedMessage(0x4f,local_34,local_94);
  return 1;
}

