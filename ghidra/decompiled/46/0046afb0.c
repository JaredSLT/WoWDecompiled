
void __fastcall GlueLogin_SubmitAccount(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (((DAT_00b41dfc != 0) && (DAT_00b41e04 != 0)) && (DAT_00b41da0 == 0)) {
    if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
       ((param_2 != (char *)0x0 && (*param_2 != '\0')))) {
      DAT_00836b24 = 0xffffffff;
      DAT_00836b28 = 0xffffffff;
      DAT_00836b2c = 0xffffffff;
      DAT_00836b30 = 0xffffffff;
      DAT_00b41e18 = 0;
      DAT_00b41da0 = 1;
      SStr_CopyCapped(&DAT_00b41db0,param_1,0x40);
      thunk_Crt_strupr(&DAT_00b41db0);
      FrameScript_SignalEventArgs(3,&DAT_0082e280,s_CANCEL_008370b8);
      ClientServices_BeginLogon();
      uVar3 = 0xffffffff;
      pcVar5 = param_2;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      for (uVar4 = ~uVar3 - 1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        param_2[0] = '\0';
        param_2[1] = '\0';
        param_2[2] = '\0';
        param_2[3] = '\0';
        param_2 = param_2 + 4;
      }
      for (uVar3 = ~uVar3 - 1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_2 = '\0';
        param_2 = param_2 + 1;
      }
      AddOn_ShutdownThenScanDependents();
      return;
    }
    uVar2 = FrameScript_GetText(0);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,uVar2);
  }
  return;
}

