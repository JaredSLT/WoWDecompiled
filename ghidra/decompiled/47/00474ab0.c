
void __fastcall PatchDownload_ShowPatchFailedDialog(int param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_404 [1024];
  
  ClientServices_GetLogonObject();
  WowConn_Wake194IfByte5();
  DAT_00b41da0 = 0;
  FrameScript_SignalEvent0();
  if (param_1 == 2) {
    if (param_2 < 2) {
      param_2 = 2;
    }
    uVar2 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_404,0x400,uVar2,param_2);
    puVar1 = local_404;
  }
  else {
    puVar1 = (undefined1 *)FrameScript_GetText(0);
  }
  FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,puVar1);
  return;
}

