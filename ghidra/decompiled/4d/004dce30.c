
undefined4 Lua_PushRouteLineFloat_Off0c(void)

{
  float10 fVar1;
  undefined8 uVar2;
  
  uVar2 = 0x100000000;
  lua_tonumber(0,1);
  TheTruncateItCalls();
  lua_tonumber();
  TheTruncateItCalls();
  fVar1 = (float10)ReturnFloat_bb3a70_Stride18_Or_DAT_007ffd74(uVar2);
  lua_pushnumber((double)fVar1);
  return 1;
}

