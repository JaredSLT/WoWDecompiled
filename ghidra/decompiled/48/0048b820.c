
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_PushScreenRootCursorXY(void)

{
  float10 fVar1;
  
  CSimpleTop_StoreScaledXY(*(undefined4 *)(DAT_00cf0bd8 + 0x1118),*(undefined4 *)(DAT_00cf0bd8 + 0x111c));
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  GetScreenWidth_LoadAspectTimes075();
  fVar1 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar1);
  return 2;
}

