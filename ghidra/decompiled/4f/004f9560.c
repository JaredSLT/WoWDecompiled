
undefined4 __fastcall GetContainerNumSlots(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetContainerNumSlots_inde_0084d83c);
    return 0;
  }
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar4,uVar5);
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) {
      lua_pushnumber(0,0x40300000);
      return 1;
    }
    if (iVar1 == -2) {
      lua_pushnumber(0,0x40380000);
      return 1;
    }
    if ((-1 < iVar1) && (iVar1 < 10)) {
      uVar5 = 0x1aa;
      uVar4 = Bag_RecordPairAtIndex();
      piVar2 = (int *)TheTypedLookup(uVar4,uVar5);
      if (piVar2 != (int *)0x0) {
        puVar3 = (uint *)(**(code **)(*piVar2 + 0x10))();
        lua_pushnumber((double)*puVar3);
        return 1;
      }
    }
  }
  lua_pushnumber(0,0);
  return 1;
}

