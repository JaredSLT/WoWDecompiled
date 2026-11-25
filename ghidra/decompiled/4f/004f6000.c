
void __fastcall CraftInfo_SelectMode(int param_1)

{
  if (param_1 == DAT_00bdcfb8) {
    DAT_00bdcfb8 = 0;
    FrameScript_SignalEvent();
    return;
  }
  DAT_00bdcfbc = 0;
  DAT_0084d0f0 = 0xffffffff;
  DAT_00bdcfb8 = param_1;
  CraftInfo_RebuildAlloc16();
  FrameScript_SignalEvent();
  return;
}

