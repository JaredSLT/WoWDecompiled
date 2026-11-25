
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: GetScreenWidth is this address */

undefined4 GetScreenWidth(void)

{
  float10 fVar1;
  
  GetScreenWidth_MulByScaleX();
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  return 1;
}

