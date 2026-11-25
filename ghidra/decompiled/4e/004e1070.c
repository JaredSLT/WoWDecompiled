
undefined4 GetQuestLogRewardMoney(void)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if ((iVar2 == 0) || (*(int *)(*(int *)(iVar2 + 0x110) + 0x70) < 0x3c)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_20,0,0,0);
  iStack_14 = 0;
  if (iVar2 != 0) {
    if (-1 < *(int *)(iVar2 + 0x28)) {
      iStack_14 = *(int *)(iVar2 + 0x28);
    }
    if (bVar1) {
      iStack_14 = iStack_14 + *(int *)(iVar2 + 0x2c);
    }
  }
  lua_pushnumber((double)iStack_14);
  return 1;
}

