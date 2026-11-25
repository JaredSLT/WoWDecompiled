
undefined4 __fastcall GetQuestItemInfo(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  undefined1 local_218 [260];
  undefined1 local_114 [256];
  int local_14;
  int local_10;
  uint local_c;
  uint uStack_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      piVar8 = &local_14;
      puVar7 = &uStack_8;
      uVar6 = 0x104;
      puVar5 = local_218;
      uVar4 = 0x100;
      puVar3 = local_114;
      lua_tonumber(puVar3,0x100,puVar5,0x104,puVar7,piVar8,&local_10);
      TheTruncateItCalls();
      lua_tostring_Index2adr();
      iVar2 = Player_C_FillQuestItemInfo(puVar3,uVar4,puVar5,uVar6,puVar7,piVar8);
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
  }
  luaL_error(param_1,s_Invalid_quest_item_in_GetQuestIt_0084edd8);
  return 0;
}

