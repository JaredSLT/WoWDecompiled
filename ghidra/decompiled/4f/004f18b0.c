
undefined4 __fastcall EditMacro(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__EditMacro_index__name__ic_0084cc44);
    return 0;
  }
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = Macro_RecordAtIndex();
    uVar3 = 0;
    if (iVar1 != 0) {
      local_c = 0;
      iVar1 = Lua_TypeTagIs3Or4();
      if (iVar1 != 0) {
        lua_tostring_Index2adr();
      }
      iVar1 = lua_isnumber();
      if (iVar1 != 0) {
        lua_tonumber();
        iVar1 = TheTruncateItCalls();
        if (DAT_00bdcc1c == 0) {
          UIMacros_LoadIcons();
        }
        if (iVar1 - 1U < DAT_00bdcc1c) {
          local_c = *(undefined4 *)(DAT_00bdcc20 + (iVar1 - 1U) * 4);
        }
      }
      iVar1 = Lua_TypeTagIs3Or4();
      if (iVar1 != 0) {
        uVar3 = lua_tostring_Index2adr();
      }
      uVar2 = FrameScript_CoerceEnabled();
      Macro_UpdateFoundRecordRebind(local_c,uVar3,uVar2);
    }
    iVar1 = Macro_FindIconSlot();
    lua_pushnumber((double)(iVar1 + 1));
    return 1;
  }
  return 0;
}

