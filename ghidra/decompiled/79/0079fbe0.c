
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Font_PushPixelSnappedSpacingAt50(undefined4 param_1,int param_2)

{
  float10 fVar1;
  
  GetScreenWidth_LoadAspectTimes075(*(undefined4 *)(param_2 + 0x50));
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  return 1;
}

