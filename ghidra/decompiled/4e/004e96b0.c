
undefined4 LFG_PackSlotsAndSendQuery(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_14 [3];
  uint *local_8;
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_8 = local_14;
  local_14[2] = 0;
  uVar4 = 1;
  while( true ) {
    iVar1 = lua_isnumber();
    if (iVar1 == 0) break;
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
    if (6 < uVar2) break;
    lua_tonumber();
    uVar3 = TheTruncateItCalls();
    if ((5 < uVar2) || ((uint)(&DAT_00bc6f18)[uVar2] <= uVar3)) break;
    *local_8 = uVar2 << 0x18 & uVar3;
    uVar4 = uVar4 + 2;
    local_8 = local_8 + 1;
    if (6 < uVar4) break;
  }
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
  }
  LFG_SendQueryDwordsAndString();
  return 0;
}

