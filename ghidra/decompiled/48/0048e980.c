
undefined4 __fastcall LoadAddOn(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_90 [128];
  int local_10;
  int local_c;
  char local_5;
  
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    iVar3 = Lua_TypeTagIs3Or4();
    if (iVar3 == 0) {
      luaL_error(param_1,s_Usage__LoadAddOn_index_or__name__00842e98);
      return 0;
    }
    lua_tostring_Index2adr();
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    iVar3 = AddOn_GetByIndex();
    if (iVar3 == 0) {
      uVar4 = AddOn_GetCount();
      luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar4);
      return 0;
    }
  }
  puVar5 = DAT_00b4e3dc;
  if (DAT_00b4e3e0 == 0) {
    puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0xe69,0);
    if (puVar5 == (undefined4 *)0x0) {
      DAT_00b4e3dc = (undefined4 *)0x0;
      puVar5 = DAT_00b4e3dc;
    }
    else {
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar1 = puVar5 + 2;
      *puVar1 = puVar1;
      puVar5[3] = (uint)puVar1 | 1;
      puVar5[1] = 8;
      puVar5[4] = 0;
      puVar5[5] = 0;
      *puVar5 = &PTR_FUN_008037f4;
      if ((s_Logs_FrameXML_log_00842ecc[0] != '\0') &&
         (iVar3 = StormLog_OpenNamedSlot(s_Logs_FrameXML_log_00842ecc,4,puVar5 + 5), iVar3 == 0)) {
        GlueXML_LogLineFlag1(1,s_Error__cannot_create_WOWClient_l_00836ff4,s_Logs_FrameXML_log_00842ecc);
      }
    }
  }
  DAT_00b4e3dc = puVar5;
  DAT_00b4e3e0 = DAT_00b4e3e0 + 1;
  local_5 = Addon_LoadTocAndSavedVars(DAT_00b4e3dc);
  DAT_00b4e3e0 = DAT_00b4e3e0 + -1;
  if (DAT_00b4e3e0 == 0) {
    if (DAT_00b4e3dc != (undefined4 *)0x0) {
      (**(code **)*DAT_00b4e3dc)(1);
    }
    DAT_00b4e3dc = (undefined4 *)0x0;
  }
  if (local_5 == '\0') {
    Lua_lua_pushnil();
    uVar4 = ClientServices_GetWtfLeafName();
    cVar2 = UIADDON_CheckLoadStoreReason(&local_c,&local_10,uVar4);
    if ((cVar2 == '\0') && ((local_c != 0 || (local_10 != 0)))) {
      UIADDON_FormatDEP_or_LOADABLE(local_90,0x80);
      Lua_PushCStringOrNil();
      return 2;
    }
    Lua_PushCStringOrNil();
    return 2;
  }
  lua_pushnumber(0,0x3ff00000);
  Lua_lua_pushnil();
  return 2;
}

