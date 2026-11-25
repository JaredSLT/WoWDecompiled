
void __fastcall TradeSkill_StoreInvSlotMaskResort(undefined4 param_1)

{
  DAT_0084dd64 = param_1;
  TradeSkill_MarkVisibleAndSort();
  FrameScript_SignalEvent();
  return;
}

