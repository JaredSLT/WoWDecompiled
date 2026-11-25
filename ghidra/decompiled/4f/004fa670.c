
undefined4 __fastcall GetBagName(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetBagName_index__0084da04);
    return 0;
  }
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) {
      FrameScript_GetText(0);
      Lua_PushCStringOrNil();
      return 1;
    }
    if ((-1 < iVar1) && (iVar1 < 10)) {
      uVar3 = 0x334;
      uVar2 = Bag_RecordPairAtIndex(0x334);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 != 0) {
        uStack_18 = 0;
        uStack_14 = 0;
        iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&uStack_18,0,0,0);
        if (iVar1 != 0) {
          Lua_PushCStringOrNil();
          return 1;
        }
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

