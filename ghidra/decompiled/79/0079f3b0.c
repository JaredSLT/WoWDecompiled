
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Font_PushFileSnapHeightOutline(void)

{
  float10 fVar1;
  
  thunk_FrameScript_BackdropDword1c();
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  FontOutlineFlags_ToString();
  Lua_PushCStringOrNil();
  return 3;
}

