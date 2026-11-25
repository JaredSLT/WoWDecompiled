
void __thiscall Player_C_QuestCompleteCache(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = QuestCache_GetOrQuery(param_1,&uStack_18,0,0,0);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x24) == 0) {
        Player_C_FormatIndexedMessage(0x8a,iVar1 + 0x9c);
      }
      if (*(int *)(iVar1 + 4) == 0) {
        uVar3 = 0x90;
        uVar2 = TheActivePlayerGetter(0x90);
        iVar1 = TheTypedLookup(uVar2,uVar3);
        if (iVar1 != 0) {
          Player_C_WalkObjectsIfPlayer();
        }
      }
    }
  }
  return;
}

