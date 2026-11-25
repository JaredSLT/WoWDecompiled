
void GlueLogin_StepB41da0(void)

{
  undefined4 uVar1;
  
  switch(DAT_00b41da0) {
  case 0:
    ClientServices_GetNetConnection();
    InvokeAndClearFnPtr1b20();
    return;
  case 1:
    ClientServices_GetLogonObject();
    WowConn_Wake194IfByte5();
    DAT_00b41da0 = 0;
    return;
  case 2:
  case 3:
    uVar1 = 2;
    ClientServices_GetNetConnection(2);
    NetClient_LogStatusCodeFlagOff(uVar1);
    CharList_ReleaseThenSelect();
    return;
  case 4:
  case 5:
  case 6:
  case 8:
    uVar1 = 2;
    ClientServices_GetNetConnection(2);
    NetClient_LogStatusCodeFlagOff(uVar1);
    DAT_00b41da0 = 0;
    return;
  case 7:
    goto switchD_0046b72a_caseD_7;
  case 9:
    DAT_00b41da0 = 0;
    CHAR_LIST_RETRIEVING();
    return;
  case 10:
  case 0xb:
    if (DAT_00b421c0 == 0) {
      return;
    }
    SurveyDownload_DeleteAndResetState();
switchD_0046b72a_caseD_7:
    DAT_00b41da0 = 0;
    return;
  default:
    return;
  }
}

