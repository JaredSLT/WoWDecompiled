
undefined4 Script_PushBuildVersion(void)

{
  FrameScript_GetText(0);
  Lua_PushCStringOrNil();
  FrameScript_GetText(0);
  Lua_PushCStringOrNil();
  Lua_PushCStringOrNil();
  Lua_PushCStringOrNil();
  Lua_PushCStringOrNil();
  return 5;
}

