
void __fastcall FrameScript_SetGcThresholdClear60IfZero(int param_1)

{
  FrameScript_GetLuaState();
  Lua_lstate_SetDword60();
  lua_setgcthreshold();
  if (param_1 == 0) {
    Lua_lstate_ClearDword60();
    return;
  }
  return;
}

