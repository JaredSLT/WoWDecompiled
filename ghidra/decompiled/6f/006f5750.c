
void __fastcall Lua_Invoke_ALERT(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    iVar1 = Lua_TypeFromIndex2adr();
    if (iVar1 != 6) {
      uVar2 = lua_tostring_Index2adr();
      Crt_fprintf(&DAT_00875f78,&DAT_008444c0,uVar2);
      Lua_lua_settop();
      return;
    }
    Lua_lua_insert();
    thunk_luaD_call(0);
  }
  return;
}

