
void __fastcall LootRoll_ShowChoiceChatAfterNameCache(int param_1)

{
  int iVar1;
  
  iVar1 = NameCache_GetOrQuery(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       (undefined4 *)(param_1 + 0x30),PendingLootRoll_ChoiceRollerCallback,param_1,0);
  if (iVar1 != 0) {
    LootRoll_ShowChoiceChatAndFree(iVar1);
  }
  return;
}

