
int __fastcall GetBinding(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *local_8;
  
  local_8 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar2 = 0;
    local_8 = &DAT_00882748;
    GetBinding_WriteMatch(iVar1 + -1,&local_8);
    Lua_PushCStringOrNil();
    iVar1 = UIBindings_FindField14_ByName1c_AndInt18(local_8,0);
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        Lua_PushCStringOrNil();
        iVar1 = UIBindings_FindField14_ByName1c_AndInt18(local_8,iVar2);
      } while (iVar1 != 0);
    }
    return iVar2 + 1;
  }
  luaL_error(param_1,s_Usage__GetBinding_index__00847080);
  return 0;
}

