
void thunk_CmsgCancelTrade_SendEmpty(void)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  int aiStack_10 [3];
  
  uStack_18 = 0;
  uStack_14 = 0;
  aiStack_10[0] = 0;
  aiStack_10[1] = 0;
  aiStack_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x11c);
  aiStack_10[2] = 0;
  TheSendFanIn();
  if (aiStack_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&uStack_18,&uStack_14,aiStack_10,&PTR_FUN_007ff9e4);
  }
  return;
}

