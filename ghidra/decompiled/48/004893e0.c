
undefined4 Lua_PushRecip_c631c8(void)

{
  float10 fVar1;
  
  fVar1 = (float10)Recip_RingSum_c631c8_Or_8022cc();
  lua_pushnumber((double)fVar1);
  return 1;
}

