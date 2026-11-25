
void NetClient_LogStatusFlagWhenDot(char param_1)

{
  NetClient_Set1b14AndLogStatus(param_1 == '.',param_1);
  return;
}

