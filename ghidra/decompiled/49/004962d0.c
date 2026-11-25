
void __fastcall Player_ArmCorpseReclaimDeadline(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00b4e348 = iVar1 + param_1;
  if (DAT_00b4e348 == 0) {
    DAT_00b4e348 = 1;
  }
  if (DAT_00b4e324 != 0) {
    FrameScript_SignalEvent();
    return;
  }
  return;
}

