
bool __fastcall FrameScript_Global_ToFloat(undefined4 param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  
  FrameScript_GetLuaState();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    fVar2 = (float10)lua_tonumber();
    *param_2 = (float)fVar2;
  }
  Lua_lua_settop();
  return iVar1 != 0;
}

