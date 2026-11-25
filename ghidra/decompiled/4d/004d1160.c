
void __fastcall GuildRoster_SignalUpdate198(int param_1)

{
  if (param_1 != 0) {
    DAT_00b73130 = 0;
    FrameScript_SignalEventArgs(0x198,&DAT_00835154,1);
    return;
  }
  FrameScript_SignalEvent();
  return;
}

