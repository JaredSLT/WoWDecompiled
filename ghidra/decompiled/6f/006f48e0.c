
void __fastcall luaG_addinfo(undefined4 param_1)

{
  int iVar1;
  undefined1 local_64 [20];
  int local_50;
  undefined1 local_44 [64];
  
  iVar1 = lua_getstack(local_64);
  if (iVar1 != 0) {
    lua_getinfo(local_64);
    if (0 < local_50) {
      lua_pushfstring(param_1,s__s__d__008716a4,local_44,local_50);
      return;
    }
  }
  lua_pushstring(0);
  return;
}

