
void QuestLog_DropActivePlayerMirror(void)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  pcVar2 = RebuildQuestLog_ReturnOne;
  uVar1 = TheActivePlayerGetter(RebuildQuestLog_ReturnOne,0);
  CMirrorHandler_DropLookedUpMatch(uVar1,pcVar2,uVar3);
  return;
}

