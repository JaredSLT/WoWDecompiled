
void __fastcall Trainer_StoreExpandMaskResort(undefined4 param_1)

{
  DAT_00b73a24 = param_1;
  Trainer_MarkRowsAndQsort();
  FrameScript_SignalEvent();
  return;
}

