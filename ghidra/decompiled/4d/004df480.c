
undefined4 __fastcall Player_C_QuestLogRowPresent(uint param_1)

{
  if (((param_1 < DAT_00bb7478) && ((&DAT_00bb71c8)[param_1 * 4] == 0)) &&
     (*(int *)(&DAT_00bb71cc + param_1 * 0x10) != 0)) {
    return 1;
  }
  return 0;
}

