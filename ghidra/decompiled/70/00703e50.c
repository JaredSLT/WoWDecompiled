
void __fastcall FrameScript_SignalEvent(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x10 + DAT_00ceef68;
  uVar4 = *(uint *)(iVar5 + 0xc);
  if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
    FrameScript_GetLuaState();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    uVar3 = luaL_ref_FreeList1();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    uVar4 = *(uint *)(iVar5 + 0xc);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
      uVar2 = *(uint *)(uVar4 + 4);
      piVar1 = (int *)(uVar4 + 8);
      uVar4 = uVar2;
      if (*(int *)(*piVar1 + 0xc) != 0) {
        FrameScript_PushObjectCallHandler(*piVar1 + 0xc);
      }
    }
    luaH_getnum_CopyFourAdvanceTop(uVar3);
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    Lua_RawsetiTwiceWithPushedN(uVar3);
  }
  return;
}

