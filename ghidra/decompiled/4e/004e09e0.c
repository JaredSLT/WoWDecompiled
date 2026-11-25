
undefined4 GetNumQuestLogRewards(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_14;
  
  uStack_14 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_20,0,0,0);
  if (iVar1 != 0) {
    uVar3 = 0;
    piVar2 = (int *)(iVar1 + 0x3c);
    do {
      if (*piVar2 == 0) {
        if (uVar3 < 4) {
          uStack_14 = uVar3;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < 4);
  }
  lua_pushnumber((double)(int)uStack_14);
  return 1;
}

