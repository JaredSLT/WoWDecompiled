
void Network_InitLogOrWinsock(char param_1)

{
  DAT_00c2a630 = param_1;
  if (param_1 != '\0') {
    thunk_OsNetLog_txt();
    return;
  }
  WowServices_WSAStartup();
  return;
}

