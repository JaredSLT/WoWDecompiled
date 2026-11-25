
void __fastcall Lua_PushCStringOrNil(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  
  if (param_2 == (char *)0x0) {
    Lua_lua_pushnil();
    return;
  }
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  lua_pushstring(~uVar2 - 1);
  return;
}

