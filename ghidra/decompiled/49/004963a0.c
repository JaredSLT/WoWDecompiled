
void __fastcall Player_ArmSummonConfirm(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DAT_00b4e358 = param_3;
  DAT_00b4e35c = param_4;
  DAT_00b4e354 = param_1;
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00b4e350 = iVar1 + param_2;
  FrameScript_SignalEvent();
  return;
}

