
void __fastcall QuestLog_SetHeaderCollapseMask(uint param_1,int param_2)

{
  uint uVar1;
  
  if ((DAT_00bb7478 <= param_1) || ((&DAT_00bb71c8)[param_1 * 4] == 0)) {
    DAT_00bb748c = (param_2 != 0) - 1;
    QuestWatch_SortAndTrimUnlogged();
    FrameScript_SignalEvent();
    return;
  }
  uVar1 = 0;
  if (DAT_00bb747c != 0) {
    do {
      if ((&DAT_00bb7040)[uVar1] == (&DAT_00bb71c0)[param_1 * 4]) break;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00bb747c);
  }
  if (uVar1 == DAT_00bb747c) {
    return;
  }
  if (param_2 != 0) {
    DAT_00bb748c = DAT_00bb748c & ~(1 << ((byte)uVar1 & 0x1f));
    QuestWatch_SortAndTrimUnlogged();
    FrameScript_SignalEvent();
    return;
  }
  DAT_00bb748c = DAT_00bb748c | 1 << ((byte)uVar1 & 0x1f);
  QuestWatch_SortAndTrimUnlogged();
  FrameScript_SignalEvent();
  return;
}

