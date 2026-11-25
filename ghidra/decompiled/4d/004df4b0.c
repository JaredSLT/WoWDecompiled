
undefined4 __fastcall QuestFailed_LogRowReady(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_00bb7478 != 0) {
    piVar2 = &DAT_00bb71c0;
    do {
      if (*piVar2 == param_1) {
        if ((&DAT_00bb71c8)[uVar1 * 4] != 0) {
          return 0;
        }
        if (*(int *)(&DAT_00bb71cc + uVar1 * 0x10) == 0) {
          return 0;
        }
        return 1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (uVar1 < DAT_00bb7478);
  }
  return 0;
}

