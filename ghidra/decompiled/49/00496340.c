
void __fastcall Player_ArmRaidHomebindDeadline(int param_1)

{
  int iVar1;
  
  if (0 < param_1) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00b4e34c = iVar1 + param_1;
    FrameScript_SignalEvent();
    return;
  }
  DAT_00b4e34c = 0;
  FrameScript_SignalEvent();
  return;
}

