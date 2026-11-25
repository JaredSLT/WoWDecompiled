
undefined4 QuestLogPushQuest(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = DAT_00bb7480;
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  uStack_18 = 0;
  uStack_14 = 0;
  iVar3 = QuestCache_GetOrQuery(uVar1,&uStack_18,0,0,0);
  if ((((iVar2 != 0) && (iVar3 != 0)) && ((*(byte *)(iVar3 + 0x38) & 8) != 0)) &&
     (DAT_00bc6f48 != 0 || DAT_00bc6f4c != 0)) {
    Player_C_SendQuestId19d(uVar1);
  }
  return 0;
}

