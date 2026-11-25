
void NetClient_Log1bOrTickIfCode1b(int param_1,char param_2)

{
  if (param_2 == '\x1b') {
    NetClient_StoreStatusAndLog(10,0x1b,*(undefined4 *)(param_1 + 0x1b20));
    TickHistory_b41d18_StoreRate();
    return;
  }
  NetClient_LogStatusFlagWhen0c(param_2);
  return;
}

