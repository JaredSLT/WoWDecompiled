
undefined4 __fastcall QuestLog_IdIfSlotClear(int param_1)

{
  if (((-1 < param_1) && (param_1 < DAT_00bb7478)) && ((&DAT_00bb71c8)[param_1 * 4] == 0)) {
    return (&DAT_00bb71c0)[param_1 * 4];
  }
  return 0;
}

