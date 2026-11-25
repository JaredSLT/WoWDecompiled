
void ItemTextCache_DestroyHashNode(int param_1)

{
  uint uVar1;
  
  while ((uVar1 = *(uint *)(param_1 + 0x1f68), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    DBCache_UnlinkOptionalDelete(0);
    SMem3_FreeLockedAlways1(uVar1,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  while ((uVar1 = *(uint *)(param_1 + 0x1f68), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    DBCache_DestroyHash_LinkOrEmbedded(uVar1);
    DBCache_StatsHash_UnlinkNode();
  }
  DBCache_StatsHash_UnlinkNode();
  ItemTextCache_UnlinkTwoLinks();
  SMem3_FreeLockedAlways1(param_1,s___AUDBCACHEHASH___DBCache_VItemT_008562e8,0xfffffffe,0);
  return;
}

