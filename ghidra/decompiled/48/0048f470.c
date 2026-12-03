
void FrameScript_GetLuaState_Lua_PushCStringOrNil_luaV_gettable_ReplaceSlot_luaL_ref(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar3 = DAT_00ceef68;
  if (((*(uint *)(DAT_00ceef68 + 0x11bc) & 1) == 0) && (*(uint *)(DAT_00ceef68 + 0x11bc) != 0)) {
    FrameScript_GetLuaState();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    uVar4 = luaL_ref_FreeList1();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    uVar5 = *(uint *)(iVar3 + 0x11bc);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      uVar2 = *(uint *)(uVar5 + 4);
      piVar1 = (int *)(uVar5 + 8);
      uVar5 = uVar2;
      if (*(int *)(*piVar1 + 0xc) != 0) {
        FrameScript_PushObjectCallHandler(*piVar1 + 0xc);
      }
    }
    luaH_getnum_CopyFourAdvanceTop(uVar4);
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    Lua_RawsetiTwiceWithPushedN(uVar4);
  }
  return;
}

