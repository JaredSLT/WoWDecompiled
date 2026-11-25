
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_ClientLink_InitCmdTable(void)

{
  _DAT_0085e280 = ClientLink_HandleLogonProof;
  DAT_0085e290 = Grunt_DispatchResult;
  _DAT_0085e2a0 = Grunt_StoreQuad16CallSlot14;
  _DAT_0085e2b0 = Grunt_FlagByteCallSlot2c;
  _DAT_0085e2c0 = Grunt_ParseRealmListBody;
  _DAT_0085e2d0 = Grunt_NameI64SpanCallSlot24;
  _DAT_0085e284 = 0;
  DAT_0085e288 = 1;
  _DAT_0085e28c = s_ClientLink__CMD_AUTH_LOGON_PROOF_0085e4bc;
  DAT_0085e294 = 0;
  DAT_0085e298 = 2;
  _DAT_0085e29c = s_ClientLink__CMD_AUTH_RECONNECT_C_0085e490;
  _DAT_0085e2a4 = 0;
  DAT_0085e2a8 = 3;
  _DAT_0085e2ac = s_ClientLink__CMD_AUTH_RECONNECT_P_0085e468;
  _DAT_0085e2b4 = 0;
  DAT_0085e2b8 = 0x10;
  _DAT_0085e2bc = s_ClientLink__CMD_REALM_LIST_0085e44c;
  _DAT_0085e2c4 = 0;
  DAT_0085e2c8 = 0x30;
  _DAT_0085e2cc = s_ClientLink__CMD_XFER_INITIATE_0085e42c;
  _DAT_0085e2d4 = 0;
  DAT_0085e2d8 = 0x31;
  _DAT_0085e2dc = s_ClientLink__CMD_XFER_DATA_0085e410;
  _DAT_0085e2e0 = Grunt_ReadU16Span_CallSlot30;
  _DAT_0085e2e4 = 0;
  return;
}

