
undefined4 __fastcall DeleteMacro(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__DeleteMacro_index__0084cc28);
    return 0;
  }
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = Macro_RecordAtIndex();
    if (iVar1 != 0) {
      Macro_UnlinkFoundRecordZeroBar();
    }
  }
  return 0;
}

