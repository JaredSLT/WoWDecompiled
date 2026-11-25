
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_PushPixelSnap_ScaleY(void)

{
  float10 fVar1;
  
  scaleY();
  GameUI_MouseoverFloat7cOrOne();
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  return 1;
}

