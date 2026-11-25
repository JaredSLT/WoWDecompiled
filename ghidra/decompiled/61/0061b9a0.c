
void __fastcall LootRoll_ShowWonChatAfterNameCache(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = NameCache_GetOrQuery(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                       param_2 + 0x30,PendingLootRoll_WonWinnerCallback,param_2,0);
  if (iVar1 != 0) {
    LootRoll_ShowWonChatAndFree(iVar1);
  }
  return;
}

