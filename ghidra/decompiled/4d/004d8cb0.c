
void __fastcall Trainer_StoreSkillLineMaskResort(undefined4 param_1)

{
  DAT_00b73a20 = param_1;
  Trainer_MarkRowsAndQsort();
  FrameScript_SignalEvent();
  return;
}

