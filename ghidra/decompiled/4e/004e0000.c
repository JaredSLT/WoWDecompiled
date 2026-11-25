
undefined4 GetNumQuestLeaderBoards(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iVar5 = 0;
  iStack_14 = 0;
  uVar2 = 0x90;
  uVar6 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar6,uVar2);
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    uVar2 = DAT_00bb7480;
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      uVar2 = QuestLog_IdIfSlotClear();
    }
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = QuestCache_GetOrQuery(uVar2,&uStack_20,QuestLog_HeaderLookupOrInvalid,0,0);
    if (iVar1 != 0) {
      if (((char *)(iVar1 + 0x129c) != (char *)0x0) && (*(char *)(iVar1 + 0x129c) != '\0')) {
        iVar5 = 1;
      }
      piVar3 = (int *)(iVar1 + 0x14bc);
      iVar4 = 4;
      do {
        if (piVar3[-8] != 0) {
          iVar5 = iVar5 + 1;
        }
        if ((0 < *piVar3) && (*piVar3 != *(int *)(iVar1 + 0x34))) {
          iVar5 = iVar5 + 1;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iStack_14 = iVar5;
      if (*(int *)(iVar1 + 0x14) != 0) {
        iStack_14 = iVar5 + 1;
      }
    }
  }
  lua_pushnumber((double)iStack_14);
  return 1;
}

