
undefined4 __thiscall CSimpleFont_CopyFontObject(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      luaL_error(param_2,s__s_CopyFontObject____Couldn_t_fi_0087c97c,param_1);
      return 0;
    }
    if (DAT_00cf4ea8 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf4ea8 = DAT_00ceef6c;
    }
    cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00cf4ea8);
    if (cVar1 == '\0') {
      luaL_error(param_2,s__s_CopyFontObject____Wrong_objec_0087c944,param_1);
      return 0;
    }
  }
  else {
    iVar2 = Lua_TypeFromIndex2adr();
    if (iVar2 != 4) {
      luaL_error(param_2,s_Usage___s_CopyFontObject_font_or_0087c8e4,param_1);
      return 0;
    }
    lua_tostring_Index2adr();
    piVar3 = (int *)GatedString_find_or_insert();
    if (piVar3 == (int *)0x0) {
      uVar4 = lua_tostring_Index2adr();
      luaL_error(param_2,s__s_CopyFontObject____Couldn_t_fi_0087c910,param_1,uVar4);
      return 0;
    }
  }
  CopyField6c_AndMaskE_RelinkNode10(piVar3);
  return 0;
}

