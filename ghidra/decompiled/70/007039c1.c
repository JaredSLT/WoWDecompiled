
undefined4 __fastcall StoreCeeef74And8722cc_Return1(int *param_1)

{
  char *in_EAX;
  uint uVar1;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *in_EAX = *in_EAX + (char)in_EAX;
  DAT_00ceef74 = lstate_newstate();
  lua_setgcthreshold();
  Lua_PushCStringOrNil();
  lua_newtable();
  Lua_PushCStringOrNil();
  lua_pushcclosure(0);
  luaV_settable_Pop20();
  luaV_settable_Pop20();
  DAT_008722cc = 0xffffffff;
  lua_pushcclosure(0);
  DAT_008722c8 = luaL_ref_FreeList1();
  lua_pushlightuserdata();
  DAT_008722d4 = luaL_ref_FreeList1();
  uVar1 = 0;
  do {
    Lua_PushCStringOrNil();
    lua_pushcclosure(0);
    luaV_settable_Pop20();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x120);
  luaopen_string();
  luaopen_table();
  luaopen_math();
  Lua_OpenLibCreateTableAndClosures_Arg0Ret1();
  FrameScript_LenArgThenLoadChunk0();
  return 1;
}

