
void __fastcall UnitCombatLog_C_LogTradeSkillOrQueueItem(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_3 == 0) {
    local_18 = 0;
    local_14 = 0;
    iVar1 = ItemStats_GetOrQuery(param_2,&local_18,UnitCombatLog_C_DispatchItemLogByKind,3,0);
    if (iVar1 == 0) {
      GenericItemCacheDesc_QueueMissingItem();
      return;
    }
  }
  UnitCombatLog_C_LogTradeSkill();
  return;
}

