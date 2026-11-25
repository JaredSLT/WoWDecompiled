
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_PushScaledTruncTick(void)

{
  uint uVar1;
  undefined8 local_c;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  local_c = (ulonglong)uVar1;
  lua_pushnumber((double)local_c * _DAT_00801608);
  return 1;
}

