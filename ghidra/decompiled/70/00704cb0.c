
void __fastcall FrameScript_RawsetiTwiceStateArg(undefined4 param_1)

{
  FrameScript_GetLuaState(param_1);
  Lua_RawsetiTwiceWithPushedN(param_1);
  return;
}

