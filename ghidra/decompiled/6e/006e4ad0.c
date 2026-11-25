
void __fastcall SetOrRestoreIdCeca88Call(int param_1,int param_2)

{
  if (DAT_00ceca88 == param_1) {
    return;
  }
  if (param_1 != 0) {
    DAT_00cecaa8 = DAT_00ceca88;
    DAT_00cecb20 = DAT_00cecab0;
    DAT_00cecb24 = DAT_00cecab4;
    DAT_00ceca88 = param_1;
    if (param_2 != 0) {
      DAT_00cecab0 = **(undefined4 **)(param_2 + 8);
      DAT_00cecab4 = (*(undefined4 **)(param_2 + 8))[1];
      FrameScript_SignalTwiceViaE5bf0();
      return;
    }
    DAT_00cecab0 = 0;
    DAT_00cecab4 = 0;
    FrameScript_SignalTwiceViaE5bf0();
    return;
  }
  DAT_00ceca88 = DAT_00cecaa8;
  DAT_00cecab0 = DAT_00cecb20;
  DAT_00cecab4 = DAT_00cecb24;
  FrameScript_SignalTwiceViaE5bf0();
  return;
}

