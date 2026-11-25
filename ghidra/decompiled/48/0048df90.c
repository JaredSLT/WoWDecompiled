
undefined4 Script_PushRealmName(void)

{
  realmName();
  Lua_PushCStringOrNil();
  return 1;
}

