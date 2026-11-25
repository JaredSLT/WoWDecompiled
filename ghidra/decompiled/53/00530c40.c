
undefined4 __fastcall GameTooltip_AddFontStrings(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar5 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar7 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar7 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar7 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piVar7 + 0x10))(iVar5);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar7 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar7 = (int *)0x0;
  }
  local_c = &local_18;
  local_10 = 2;
  local_8 = piVar7;
  do {
    iVar5 = local_10;
    iVar2 = Lua_TypeFromIndex2adr();
    if (iVar2 == 5) {
      luaH_getnum_CopyFourAdvanceTop(0);
      piVar3 = (int *)lua_touserdata();
      Lua_lua_settop();
      if (piVar3 == (int *)0x0) {
        iVar5 = (**(code **)(*piVar7 + 4))();
        if (iVar5 == 0) {
          luaL_error(param_1,s__s_AddFontStrings____Couldn_t_fi_00855034,s_<unnamed>_0084c7f0);
          return 0;
        }
        uVar6 = (**(code **)(*piVar7 + 4))();
        luaL_error(param_1,s__s_AddFontStrings____Couldn_t_fi_00855034,uVar6);
        return 0;
      }
      if (DAT_00cf2ccc == 0) {
        DAT_00ceef6c = DAT_00ceef6c + 1;
        DAT_00cf2ccc = DAT_00ceef6c;
      }
      cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00cf2ccc);
      piVar7 = local_8;
      if (cVar1 == '\0') {
        iVar5 = (**(code **)(*local_8 + 4))();
        if (iVar5 == 0) {
          luaL_error(param_1,s__s_AddFontStrings____Wrong_objec_00854ff8,s_<unnamed>_0084c7f0);
          return 0;
        }
        uVar6 = (**(code **)(*piVar7 + 4))();
        luaL_error(param_1,s__s_AddFontStrings____Wrong_objec_00854ff8,uVar6);
        return 0;
      }
      *local_c = piVar3;
      iVar5 = local_10;
    }
    else {
      iVar2 = (**(code **)(*piVar7 + 4))();
      if (iVar2 == 0) {
        pcVar4 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar4 = (char *)(**(code **)(*piVar7 + 4))();
      }
      luaL_error(param_1,s_Usage___s_AddFontStrings_leftstr_0085506c,pcVar4);
    }
    local_c = local_c + 1;
    local_10 = iVar5 + 1;
    if (1 < iVar5 + -1) {
      CSimpleFontString_AppendTripleAtField320(local_18,local_14);
      return 0;
    }
  } while( true );
}

