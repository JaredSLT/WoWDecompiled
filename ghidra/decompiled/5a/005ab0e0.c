
void NetClient_LogStatusFlagWhenChar9(char param_1)

{
  NetClient_Set1b14AndLogStatus(param_1 == '9',param_1);
  return;
}

