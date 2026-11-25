
void __fastcall PetInfo_SetShiftedFlags(int param_1)

{
  DAT_00b71468 = DAT_00b71468 & 0x80000ff | param_1 << 8;
  FrameScript_SignalEvent();
  return;
}

