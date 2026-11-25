
undefined4 __fastcall Lua_lauxlib_LoadfileReadError(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = lua_tostring_Index2adr();
  puVar2 = (undefined4 *)Crt_ErrnoPtr();
  uVar3 = crt_strerror(*puVar2);
  lua_pushfstring(param_1,s_cannot_read__s___s_008716ec,iVar1 + 1,uVar3);
  lua_remove();
  return 2;
}

