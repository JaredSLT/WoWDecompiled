
bool __fastcall FrameScript_CopyGlobalIfType3Or4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FrameScript_GetLuaState();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar2 = lua_tostring_Index2adr();
    *param_2 = uVar2;
  }
  Lua_lua_settop();
  return iVar1 != 0;
}

