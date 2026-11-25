
void NetClient_LogStatus2bOr2cByArg(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    NetClient_Set1b14AndLogStatus(1,0x2b);
    return;
  }
  NetClient_Set1b14AndLogStatus(0,0x2c);
  return;
}

