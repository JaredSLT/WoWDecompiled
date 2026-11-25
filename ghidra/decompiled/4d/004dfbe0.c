
undefined4 Player_C_AbandonQuestItemNames(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int aiStack_48 [9];
  int iStack_24;
  int *piStack_20;
  uint uStack_18;
  char cStack_11;
  
  uVar9 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iStack_24 = TheTypedLookup(uVar6,uVar9);
  if (iStack_24 == 0) {
    return 0;
  }
  aiStack_48[6] = 0;
  aiStack_48[7] = 0;
  aiStack_48[8] = QuestCache_GetOrQuery(DAT_00bb7484,aiStack_48 + 6,0,0,0);
  uVar5 = 0;
  if (aiStack_48[8] == 0) {
    return 0;
  }
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  aiStack_48[2] = 0;
  piStack_20 = (int *)(aiStack_48[8] + 0x14bc);
  uStack_18 = 0;
  aiStack_48[3] = 0;
  do {
    iVar2 = *piStack_20;
    if ((0 < iVar2) && (iVar1 = Bag_C_SumStackField20(iVar2,8), 0 < iVar1)) {
      aiStack_48[4] = 0;
      aiStack_48[5] = 0;
      iVar1 = ItemStats_GetOrQuery(iVar2,aiStack_48 + 4,0,0,0);
      if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x194) == 4 || (*(int *)(iVar1 + 0x194) == 5)))) {
        uStack_18 = uStack_18 + 1;
        aiStack_48[uVar5] = iVar2;
      }
    }
    uVar5 = uVar5 + 1;
    piStack_20 = piStack_20 + 1;
  } while (uVar5 < 4);
  piStack_20 = (int *)0x0;
  if (DAT_00bb7478 != 0) {
    do {
      piVar4 = piStack_20;
      if (uStack_18 == 0) {
        return 0;
      }
      uVar10 = 0;
      uVar8 = 0;
      uVar7 = 0;
      piVar3 = aiStack_48 + 4;
      aiStack_48[4] = 0;
      aiStack_48[5] = 0;
      uVar9 = QuestLog_IdIfSlotClear(piVar3,0,0,0);
      iVar2 = QuestCache_GetOrQuery(uVar9,piVar3,uVar7,uVar8,uVar10);
      if ((iVar2 != 0) && (iVar2 != aiStack_48[8])) {
        piVar3 = (int *)(iVar2 + 0x14bc);
        iVar2 = 4;
        do {
          iVar1 = *piVar3;
          uVar5 = 0;
          do {
            if ((0 < iVar1) && (iVar1 == aiStack_48[uVar5])) {
              uStack_18 = uStack_18 - 1;
              aiStack_48[uVar5] = 0;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < 4);
          piVar3 = piVar3 + 1;
          iVar2 = iVar2 + -1;
          piVar4 = piStack_20;
        } while (iVar2 != 0);
      }
      piStack_20 = (int *)((int)piVar4 + 1);
    } while (piStack_20 < DAT_00bb7478);
  }
  if (uStack_18 == 0) {
    return 0;
  }
  cStack_11 = '\x01';
  uVar5 = 0;
  do {
    if (aiStack_48[uVar5] != 0) {
      aiStack_48[4] = 0;
      aiStack_48[5] = 0;
      ItemStats_GetOrQuery(aiStack_48[uVar5],aiStack_48 + 4,0,0,0);
      if (cStack_11 == '\0') {
        Lua_PushCStringOrNil();
      }
      else {
        cStack_11 = '\0';
      }
      Lua_PushCStringOrNil();
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  if (1 < uStack_18) {
    lua_concat();
  }
  return 1;
}

