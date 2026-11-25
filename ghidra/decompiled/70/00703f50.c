
void FrameScript_SignalEventArgs(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 * 0x10 + 0xc + DAT_00ceef68);
  iVar4 = param_1 * 0x10 + DAT_00ceef68;
  if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
    FrameScript_GetLuaState();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    uVar2 = luaL_ref_FreeList1();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    uVar3 = *(uint *)(iVar4 + 0xc);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      uVar1 = *(uint *)(uVar3 + 4);
      iVar4 = *(int *)(uVar3 + 8);
      uVar3 = uVar1;
      if (*(int *)(iVar4 + 0xc) != 0) {
        FrameScript_PushObjectCallFormatted(iVar4,iVar4 + 0xc,param_2,&stack0x0000000c);
      }
    }
    luaH_getnum_CopyFourAdvanceTop(uVar2);
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    Lua_RawsetiTwiceWithPushedN(uVar2);
  }
  return;
}

