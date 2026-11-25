
undefined4 CGlueMgr_NetDisconnectHandler(void)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  bVar3 = DAT_00b41da0 == 2;
  DAT_00b41da0 = 0;
  if (DAT_00b41d98 != 0) {
    ConsoleClient_VWriteLineStack08(s_CGlueMgr__NetDisconnectHandler__D_00837360);
    DAT_00b41d98 = 0;
    if (DAT_00b41d9c == 0) {
      DAT_00b41d98 = 0;
      return 1;
    }
    DAT_00b41d9c = 0;
    DAT_00b41da0 = 2;
    uVar1 = FrameScript_GetText(0);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar1);
    ClientServices_GetNetConnection();
    NetClient_ZeroScratchThenRealmList();
    return 1;
  }
  iVar2 = ClientServices_EcxIsNetConnection();
  if (iVar2 == 0) {
    ConsoleClient_VWriteLineStack08(s_CGlueMgr__NetDisconnectHandler__I_0083732c);
    return 1;
  }
  ShutdownToGlue_charselect(0);
  EvtInput_LatchIfArgLe1();
  if (DAT_00b41d94 != 0) {
    Glue();
  }
  if (bVar3) {
    ConsoleClient_VWriteLineStack08(s_CGlueMgr__NetDisconnectHandler__N_008372c0);
    puVar7 = local_10;
    piVar6 = &local_c;
    puVar5 = &local_8;
    puVar4 = local_14;
    local_8 = 0;
    ClientServices_GetNetConnection(puVar4,puVar5,piVar6,puVar7);
    iVar2 = NetClient_LookupStatusText(puVar4,puVar5,piVar6,puVar7);
    if ((iVar2 != 0) && (local_c == 0)) {
      FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,local_8);
      goto LAB_0046c633;
    }
  }
  else {
    ConsoleClient_VWriteLineStack08(s_CGlueMgr__NetDisconnectHandler__D_008372f8);
  }
  FrameScript_SignalEvent();
LAB_0046c633:
  ClientServices_GetLogonObject();
  WowConn_Wake194IfByte5();
  return 1;
}

