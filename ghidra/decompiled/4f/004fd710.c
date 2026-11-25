
void __fastcall TradeSkill_StoreSubClassMaskResort(undefined4 param_1)

{
  DAT_0084dd60 = param_1;
  TradeSkill_MarkVisibleAndSort();
  FrameScript_SignalEvent();
  return;
}

