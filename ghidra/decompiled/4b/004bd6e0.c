
void PetInfo_DispatchThenDismissStart(void)

{
  PetInfo_DispatchPetAction(0,0);
  FrameScript_SignalEventArgs(0x181,&DAT_00835154,10000);
  return;
}

