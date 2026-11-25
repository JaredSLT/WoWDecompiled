
undefined4 Player_C_OnRestState(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  FrameScript_SignalEvent();
  iVar1 = TheTypedLookup(param_1,param_2,0xed5);
  if ((iVar1 != 0) && (uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0xe68) + 0x1b), uVar2 < 3)) {
    if (*(int *)(&DAT_0080af50 + uVar2 * 8) != 0x1d1) {
      Player_C_FormatIndexedMessage(*(int *)(&DAT_0080af50 + uVar2 * 8));
    }
    if (*(int *)(&DAT_0080af54 + uVar2 * 8) != 0x32) {
      TutorialTimer_ScheduleOrPopup();
    }
  }
  return 1;
}

