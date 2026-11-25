
void __fastcall TradeSkill_StoreExpandMaskResort(undefined4 param_1)

{
  DAT_0084dd68 = param_1;
  TradeSkill_MarkVisibleAndSort();
  FrameScript_SignalEvent();
  return;
}

