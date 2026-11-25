
void __thiscall UnitCombatLog_C_DispatchItemLogByKind(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 < 5) && (iVar1 = MatchPair_ClearDword_In_DAT_00c4e210_Stride30(), iVar1 != 0)) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar2 = ItemStats_GetOrQuery(param_1,&uStack_18,0,0,0);
    if (iVar2 != 0) {
      switch(param_2) {
      case 1:
        UnitCombatLog_C_LogEnchantOrFillKind1(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x18),
                     *(undefined1 *)(iVar1 + 0x1c),iVar2);
        return;
      case 2:
        UnitCombatLog_C_PostFeedPet(iVar2);
        return;
      case 3:
        UnitCombatLog_C_LogTradeSkillOrQueueItem(iVar2);
        return;
      case 4:
        UnitCombatLog_C_LogItemExtraByNameCount(iVar1 + 0x10,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
                     *(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),
                     *(undefined4 *)(iVar1 + 0x28),iVar2);
      }
    }
  }
  return;
}

