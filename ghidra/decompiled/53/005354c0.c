
undefined4 __fastcall SetInboxItem(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_1c = DAT_00c0d414;
  uStack_18 = param_1;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piStack_14 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piStack_14 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piStack_14 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piStack_14 + 0x10))(iStack_1c);
      param_1 = uStack_18;
      if (cVar2 == '\0') {
        luaL_error(uStack_18,s_Wrong_object_type_for_member_fun_00847e98);
        piStack_14 = (int *)0x0;
        param_1 = uStack_18;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piStack_14 = (int *)0x0;
  }
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    if (((iVar3 - 1U < DAT_00b6efc0) &&
        (iStack_1c = *(int *)(DAT_00b6ef54 + (iVar3 - 1U) * 4), iStack_1c != 0)) &&
       (*(int *)(iStack_1c + 0x120) != 0)) {
      piVar4 = piStack_14 + 0xf4;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      piVar4 = piStack_14 + 0xfb;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      piStack_14[0x102] = 0;
      piStack_14[0x103] = 0;
      piStack_14[0x104] = 0;
      piStack_14[0x105] = 0;
      piStack_14[0x106] = 0;
      piStack_14[0x107] = 0;
      piStack_14[0x108] = 0;
      piStack_14[0x109] = 0;
      piStack_14[0x10a] = -1;
      piStack_14[0x10b] = 0;
      piStack_14[0x10c] = 0;
      piStack_14[0x10d] = 0;
      piStack_14[0x10e] = 0;
      piStack_14[0xf4] = *(int *)(iStack_1c + 0x124);
      piStack_14[0xfb] = 0;
      piStack_14[0xf5] = 0;
      piStack_14[0xfc] = 0;
      piStack_14[0x102] = 0;
      piStack_14[0x103] = 0;
      piStack_14[0x104] = 0;
      piStack_14[0x105] = 0;
      piStack_14[0x10b] = 0;
      piStack_14[0x106] = 0;
      piStack_14[0x107] = 0;
      piStack_14[0x10a] = *(int *)(iStack_1c + 0x134);
      piStack_14[0x108] = *(int *)(iStack_1c + 300);
      piStack_14[0x109] = *(int *)(iStack_1c + 0x128);
      piStack_14[0x10d] = *(int *)(iStack_1c + 0x138);
      piStack_14[0x10e] = *(int *)(iStack_1c + 0x13c);
      puVar1 = (undefined4 *)(iStack_1c + 0x120);
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar3 = Tooltip_SetItem(*puVar1,&uStack_28,&uStack_20,0,0,1,0,0,0);
      if (iVar3 != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
    Lua_lua_pushnil();
    return 1;
  }
  luaL_error(param_1,s_Usage__SetInboxItem_index__00855584);
  return 0;
}

