
void __fastcall CharSelect_ClampBuildSignal8(uint param_1)

{
  DAT_0083856c = ((int)param_1 < 0) - 1 & param_1;
  if (DAT_00b42140 <= (int)DAT_0083856c) {
    DAT_0083856c = 0;
  }
  CharComponent_BuildModelFromEquip();
  FrameScript_SignalEventArgs(8,&DAT_00835154,DAT_0083856c + 1);
  return;
}

