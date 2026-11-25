
void DBCache_CreatureStats_C_HashNodeDtor(int param_1)

{
  uint uVar1;
  
  while ((uVar1 = *(uint *)(param_1 + 0x5c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    DBCache_UnlinkOptionalDelete(0);
    SMem3_FreeLockedAlways1(uVar1,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  DBCacheHash_UnlinkAtOffset8();
  DBCache_StatsHash_UnlinkNode();
  CreatureStats_FreeStrings();
  DBCache_CreatureStats_C_UnlinkNode();
  DBCache_CreatureStats_C_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUDBCACHEHASH___DBCache_VCreat_00855a20,0xfffffffe,0);
  return;
}

