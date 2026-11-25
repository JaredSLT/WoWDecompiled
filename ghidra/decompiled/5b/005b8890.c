
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_ServerLink_InitCmdTable(void)

{
  _DAT_0085e2f0 = ServerLink_HandleServerName;
  DAT_0085e300 = Grunt_ReadName16And20Status;
  _DAT_0085e310 = Grunt_SendCmd11IfReadU32Exact;
  _DAT_0085e320 = Grunt_ReadU32OrStoreTick;
  _DAT_0085e330 = Grunt_SendRealmHello;
  _DAT_0085e340 = ServerLink_HandleAuthResult;
  _DAT_0085e2f4 = 0;
  DAT_0085e2f8 = 2;
  _DAT_0085e2fc = s_ServerLink__CMD_GRUNT_AUTH_VERIF_0085e57c;
  DAT_0085e304 = 0;
  DAT_0085e308 = 0x10;
  _DAT_0085e30c = s_ServerLink__CMD_GRUNT_CONN_PING_0085e55c;
  _DAT_0085e314 = 0;
  DAT_0085e318 = 0x11;
  _DAT_0085e31c = s_ServerLink__CMD_GRUNT_CONN_PONG_0085e53c;
  _DAT_0085e324 = 0;
  DAT_0085e328 = 0x20;
  _DAT_0085e32c = s_ServerLink__CMD_GRUNT_HELLO_0085e520;
  _DAT_0085e334 = 0;
  DAT_0085e338 = 0x21;
  _DAT_0085e33c = s_ServerLink__CMD_GRUNT_PROVESESSI_0085e4fc;
  _DAT_0085e344 = 0;
  DAT_0085e348 = 0x24;
  _DAT_0085e34c = s_ServerLink__CMD_GRUNT_KICK_0085e4e0;
  _DAT_0085e350 = ServerLink_HandleKick;
  _DAT_0085e354 = 0;
  return;
}

