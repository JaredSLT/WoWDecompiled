
int * __fastcall FrameScript_UserdataFromTableIfV10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  FrameScript_GetLuaState();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x10))(param_2);
      if (cVar1 != '\0') {
        return piVar3;
      }
    }
  }
  else {
    Lua_lua_settop();
  }
  return (int *)0x0;
}

