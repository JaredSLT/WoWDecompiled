
int __fastcall GetTradeSkillTools(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iStack_30;
  uint uStack_2c;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillTools_index__0084e668);
    return 0;
  }
  iStack_14 = 0;
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00bde04c) {
    piStack_18 = *(int **)(DAT_00bddfc0 + (iVar1 - 1U) * 4);
  }
  else {
    piStack_18 = (int *)0x0;
  }
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iStack_24 = TheTypedLookup(uVar2,uVar3);
  if ((((piStack_18 != (int *)0x0) && (iStack_24 != 0)) && (iVar1 = *piStack_18, -1 < iVar1)) &&
     (iVar1 <= DAT_00c0d78c)) {
    iStack_20 = *(int *)(DAT_00c0d788 + iVar1 * 4);
    if (iStack_20 != 0) {
      iVar1 = *(int *)(iStack_20 + 0x3c);
      if (((iVar1 != 0) && (-1 < iVar1)) &&
         ((iVar1 <= DAT_00c0d804 && (*(int *)(DAT_00c0d800 + iVar1 * 4) != 0)))) {
        luaD_checkstack();
        Lua_PushCStringOrNil();
        lua_pushnumber(0,0x3ff00000);
        iStack_14 = 1;
      }
      piStack_1c = (int *)(iStack_20 + 0xa0);
      iStack_20 = 2;
      do {
        if (*piStack_1c != 0) {
          iStack_30 = *piStack_18;
          uStack_2c = iStack_30 >> 0x1f | 0xb0000000;
          iVar1 = ItemStats_GetOrQuery(*piStack_1c,&iStack_30,TradeSkill_RebuildRecipesIfFlag,0,0);
          if (iVar1 != 0) {
            luaD_checkstack();
            Lua_PushCStringOrNil();
            iVar1 = Bag_C_FindItemFixedPred(*piStack_1c,0);
            if (iVar1 == 0) {
              Lua_lua_pushnil();
            }
            else {
              lua_pushnumber(0,0x3ff00000);
            }
            iStack_14 = iStack_14 + 1;
          }
        }
        piStack_1c = piStack_1c + 1;
        iStack_20 = iStack_20 + -1;
      } while (iStack_20 != 0);
    }
  }
  return iStack_14 * 2;
}

