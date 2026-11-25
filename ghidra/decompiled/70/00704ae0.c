
undefined4 __fastcall
FrameScript_LoadChunkPcallOrReport(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FrameScript_GetLuaState();
  luaH_getnum_CopyFourAdvanceTop(DAT_008722c8);
  iVar1 = Lua_LoadChunkSkipBom(param_2,param_3);
  if (iVar1 != 0) {
    if (param_4 != (int *)0x0) {
      iVar1 = *param_4;
      uVar2 = lua_tostring_Index2adr();
      (**(code **)(iVar1 + 0xc))(param_4,2,&DAT_0082e280,uVar2);
    }
    iVar1 = Lua_lua_pcall(0,0);
    if (iVar1 != 0) {
      Lua_lua_settop();
    }
    return 0;
  }
  iVar1 = Lua_lua_pcall(0,0xfffffffe);
  if (iVar1 != 0) {
    if (param_4 != (int *)0x0) {
      iVar1 = *param_4;
      uVar2 = lua_tostring_Index2adr();
      (**(code **)(iVar1 + 0xc))(param_4,2,&DAT_0082e280,uVar2);
    }
    Lua_lua_settop();
    return 0;
  }
  Lua_lua_settop();
  return 1;
}

