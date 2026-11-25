
void __thiscall QuestReward_QueryItemAndSignal(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = ItemStats_GetOrQuery(param_1,&uStack_18,0,0,0);
    if (iVar1 != 0) {
      FrameScript_SignalEvent();
    }
  }
  return;
}

