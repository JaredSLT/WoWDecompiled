
void QuestWatch_SortAndTrimUnlogged(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  CRT_qsort(&DAT_00bb71c0,DAT_00bb7478,0x10,QuestLog_CmpRow_Bb71c0_Cache9c);
  uVar2 = 0;
  DAT_00bb7490 = DAT_00bb7478;
  if (DAT_00bb7478 != 0) {
    piVar3 = &DAT_00bb71c8;
    do {
      if (((*piVar3 == 0) && (uVar1 = QuestLog_IndexForQuestId(), uVar1 < 0x14)) &&
         ((1 << ((byte)uVar1 & 0x1f) & DAT_00bb748c) == 0)) {
        DAT_00bb7490 = DAT_00bb7490 - 1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar2 < DAT_00bb7478);
  }
  return;
}

