
undefined4 __fastcall RegisterCVar(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__RegisterCVar__cvar_____de_008422e8);
    return 0;
  }
  if (0x1d < DAT_00b4e3c8) {
    luaL_error(param_1,s_Attempted_to_register_too_many_C_008422c0);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    puVar2 = &DAT_0082e570;
  }
  else {
    puVar2 = (undefined *)lua_tostring_Index2adr();
  }
  iVar1 = ConsoleVar_FindRecordIfFlag31();
  if (iVar1 == 0) {
    CVar_find_or_insert(0,puVar2,0,9,0,0);
    DAT_00b4e3c8 = DAT_00b4e3c8 + 1;
  }
  return 0;
}

