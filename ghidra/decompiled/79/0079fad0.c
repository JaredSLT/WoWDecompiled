
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Font_PushTwoPixelSnappedFloats(void)

{
  float10 fVar1;
  
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  return 2;
}

