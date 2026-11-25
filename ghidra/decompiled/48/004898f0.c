
undefined4 __fastcall EquipPendingItem(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__EquipPendingItem_index__00842600);
    return 0;
  }
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    uVar4 = 1;
    lua_tonumber(1);
    uVar3 = TheTruncateItCalls();
    Player_C_ResolvePendingItemSwap(uVar3,uVar4);
  }
  return 0;
}

