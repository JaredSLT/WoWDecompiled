
void __fastcall QuestTimer_StoreDelta_bb7494_And_bb749c(int param_1)

{
  int iVar1;
  
  iVar1 = Tick500_ReturnCachedOrRefresh();
  DAT_00bb7494 = iVar1 - param_1;
  if (DAT_00bb7494 == 0) {
    DAT_00bb7494 = 1;
  }
  iVar1 = Tick500_ReturnCachedOrRefresh();
  DAT_00bb749c = iVar1 + 0xe10;
  FrameScript_SignalEvent();
  return;
}

