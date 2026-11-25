
undefined4 __fastcall DoTradeSkill(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__DoTradeSkill_index____rep_0084e93c);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar4 = 1;
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    lua_tonumber();
    uVar4 = TheTruncateItCalls();
  }
  if ((iVar2 - 1U < DAT_00bde04c) && (iVar2 = *(int *)(DAT_00bddfc0 + (iVar2 - 1U) * 4), iVar2 != 0)
     ) {
    uVar1 = *(uint *)(iVar2 + 0x18);
    if (uVar1 <= uVar4) {
      uVar4 = uVar1;
    }
    if (1 < uVar4) {
      TradeSkill_SetRepeatCastAndSignal();
    }
    Player_C_TryCast(0,0);
  }
  return 0;
}

