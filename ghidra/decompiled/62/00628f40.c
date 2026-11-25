
void __thiscall
UnitCombatLog_C_LogEnchantOrFillKind1(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_5 == 0) {
    local_18 = 0;
    local_14 = 0;
    iVar1 = ItemStats_GetOrQuery(param_2,&local_18,UnitCombatLog_C_DispatchItemLogByKind,1,0);
    if (iVar1 == 0) {
      GenericItemCacheDesc_FillKind1(param_1,param_3,param_4);
      return;
    }
  }
  if (*param_1 != 0 || param_1[1] != 0) {
    UnitCombatLog_C_LogEnchantAdd(param_1,param_3,param_4);
    return;
  }
  UnitCombatLog_C_LogEnchantRemove(param_3);
  return;
}

