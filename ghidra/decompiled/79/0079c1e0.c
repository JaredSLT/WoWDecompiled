
undefined4 __fastcall Lua_lua_2(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4cdc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
      goto LAB_0079c25a;
    }
    cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
    if (cVar1 == '\0') {
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
      goto LAB_0079c25a;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
LAB_0079c25a:
    luaL_error(param_1,pcVar5);
    piVar4 = (int *)0x0;
  }
  iVar3 = GxShader_IndexedEntryIfField2c();
  if (iVar3 == 0) {
    Lua_lua_pushnil();
    return 1;
  }
  iVar2 = FrameScript_CoerceEnabled(1);
  if (iVar2 == 0) {
    if (piVar4[0x4a] != iVar3) goto LAB_0079c29b;
    iVar3 = 0;
  }
  CSimpleFrame_Store128OrLayerBit(iVar3);
LAB_0079c29b:
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

