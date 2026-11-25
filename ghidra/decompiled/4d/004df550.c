
undefined4 __fastcall Player_C_FailMatchingQuest(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (DAT_00bb7478 != 0) {
    piVar3 = &DAT_00bb71c0;
    do {
      if (*piVar3 == param_1) {
        uVar2 = Player_C_FailQuestLogRow();
        return uVar2;
      }
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar1 < DAT_00bb7478);
  }
  return 0;
}

