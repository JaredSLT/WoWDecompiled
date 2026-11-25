
void __thiscall QuestObjectiveCredit_ThenDelete(undefined4 param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != '\0') {
    uVar1 = *(undefined4 *)(param_2 + 4);
    uStack_18 = 0;
    uStack_14 = 0;
    QuestCache_GetOrQuery(param_1,&uStack_18,0,0,0);
    Player_C_QuestObjectiveCredit(uVar1);
  }
  if (param_2 != 0) {
    SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

