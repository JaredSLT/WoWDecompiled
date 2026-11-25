
void __fastcall FrameScript_CallHandler(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_2 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  FrameScript_GetLuaState();
  iVar1 = (**(code **)(*param_2 + 4))();
  if (iVar1 == 0) {
    local_8 = s_<unnamed>_0084c7f0;
  }
  else {
    local_8 = (char *)(**(code **)(*param_2 + 4))();
  }
  SStr_Len(local_8);
  Crt_chkstk_Probe();
  SStr_CopyCapped(&stack0xffffffe8,&DAT_00872e6c,0x7fffffff);
  SStr_CopyCapped(&stack0xffffffec,local_8,0x7fffffff);
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  uVar2 = luaL_ref_FreeList1();
  if (param_2[1] == 0) {
    FrameScript_CreateFramescriptMeta(0);
  }
  luaH_getnum_CopyFourAdvanceTop(param_2[2]);
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  luaH_getnum_CopyFourAdvanceTop(DAT_008722c8);
  luaH_getnum_CopyFourAdvanceTop(param_1);
  iVar1 = Lua_lua_pcall(0,0xfffffffe);
  if (iVar1 != 0) {
    Lua_lua_settop();
  }
  Lua_lua_settop();
  luaH_getnum_CopyFourAdvanceTop(uVar2);
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  Lua_RawsetiTwiceWithPushedN(uVar2);
  return;
}

