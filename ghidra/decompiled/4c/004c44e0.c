
undefined4 __fastcall GetPrizeItemInfo(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined1 local_218 [516];
  int local_14;
  int local_10;
  uint local_c;
  uint uStack_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    uVar7 = CONCAT44(&local_10,&local_14);
    puVar6 = &uStack_8;
    uVar5 = 0x104;
    puVar4 = local_218;
    uVar3 = 0x100;
    lua_tonumber(0x100,puVar4,0x104,puVar6,&local_14,&local_10);
    TheTruncateItCalls();
    iVar2 = Player_C_FillPrizeItem(uVar3,puVar4,uVar5,puVar6,uVar7);
    if (iVar2 != 0) {
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      uVar1 = uStack_8;
      local_c = uStack_8;
      uStack_8 = 0;
      lua_pushnumber((double)uVar1);
      lua_pushnumber((double)local_14);
      if (local_10 != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 5;
      }
      Lua_lua_pushnil();
      return 5;
    }
  }
  luaL_error(param_1,s_Invalid_prize_item_in_GetPrizeIt_00848318);
  return 0;
}

