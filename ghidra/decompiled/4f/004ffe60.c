
undefined4 __fastcall SetTradeSkillInvSlotFilter(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetTradeSkillInvSlotFilte_0084e7f8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    TradeSkill_StoreInvSlotMaskResort();
    return 0;
  }
  iVar2 = 0;
  uVar3 = 0;
  do {
    if ((DAT_00bde058 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      if (iVar2 == iVar1 + -1) {
        if (uVar3 == 0xffffffff) {
          luaL_error(param_1,s_Bad_inv_slot_in_SetTradeSkillInv_0084e7cc);
          return 0;
        }
        iVar1 = lua_isnumber();
        if (iVar1 == 0) {
          luaL_error(param_1,s_Missing_on__off_parameter_in_Set_0084e794);
          return 0;
        }
        lua_tonumber();
        iVar1 = TheTruncateItCalls();
        if (iVar1 == 0) {
          TradeSkill_StoreInvSlotMaskResort();
          return 0;
        }
        iVar1 = lua_isnumber();
        if (iVar1 != 0) {
          lua_tonumber();
          iVar1 = TheTruncateItCalls();
          if (iVar1 != 0) {
            TradeSkill_StoreInvSlotMaskResort();
            return 0;
          }
        }
        TradeSkill_StoreInvSlotMaskResort();
        return 0;
      }
      iVar2 = iVar2 + 1;
    }
    uVar3 = uVar3 + 1;
    if (0x17 < uVar3) {
      luaL_error(param_1,s_Bad_inv_slot_in_SetTradeSkillInv_0084e7cc);
      return 0;
    }
  } while( true );
}

