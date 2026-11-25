
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Font_PushShadowColorAt5c(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x5c);
  lua_pushnumber((double)((float)(uVar1 >> 0x10 & 0xff) * _DAT_0081c6b4));
  lua_pushnumber((double)((float)(uVar1 >> 8 & 0xff) * _DAT_0081c6b4));
  lua_pushnumber((double)((float)(uVar1 & 0xff) * _DAT_0081c6b4));
  lua_pushnumber((double)((float)(uVar1 >> 0x18) * _DAT_0081c6b4));
  return 4;
}

