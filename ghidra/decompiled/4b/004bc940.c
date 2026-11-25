
void __fastcall PetInfo_SetControlByte(uint param_1)

{
  DAT_00b71468 = DAT_00b71468 & 0xffffff00 | param_1;
  FrameScript_SignalEvent();
  return;
}

