
undefined4 __fastcall CSimpleFont_SetFontObject(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_3,s__s_SetFontObject____Couldn_t_fin_0087c664,param_1);
      return 0;
    }
    if (DAT_00cf4ea8 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf4ea8 = DAT_00ceef6c;
    }
    cVar1 = (**(code **)(*piVar4 + 0x10))(DAT_00cf4ea8);
    piVar5 = piVar4;
    if (cVar1 == '\0') {
      luaL_error(param_3,s__s_SetFontObject____Wrong_object_0087c62c,param_1);
      return 0;
    }
  }
  else {
    iVar2 = Lua_TypeFromIndex2adr();
    if (iVar2 == 4) {
      lua_tostring_Index2adr();
      piVar4 = (int *)GatedString_find_or_insert();
      piVar5 = piVar4;
      if (piVar4 == (int *)0x0) {
        uVar3 = lua_tostring_Index2adr();
        luaL_error(param_3,s__s_SetFontObject____Couldn_t_fin_0087c5fc,param_1,uVar3);
        return 0;
      }
    }
    else {
      iVar2 = Lua_TypeFromIndex2adr();
      piVar5 = piVar4;
      if (iVar2 != 0) {
        luaL_error(param_3,s_Usage___s_SetFontObject_font_or___0087c5cc,param_1);
        return 0;
      }
    }
  }
  while( true ) {
    if (piVar4 == (int *)0x0) {
      CSimpleFontString_BindFontParent(piVar5);
      return 0;
    }
    if (piVar4 == param_2) break;
    piVar4 = (int *)piVar4[10];
  }
  luaL_error(param_3,s__s_SetFontObject____Can_t_create_0087c8b0,param_1);
  return 0;
}

