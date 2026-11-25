
void __fastcall Trainer_StoreServiceTypeMaskResort(undefined4 param_1)

{
  DAT_00b73a1c = param_1;
  Trainer_MarkRowsAndQsort();
  FrameScript_SignalEvent();
  return;
}

