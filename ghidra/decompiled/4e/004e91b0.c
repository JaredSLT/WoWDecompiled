
undefined4 GetLootMethod(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  switch(DAT_00bc7600) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
  }
  Lua_PushCStringOrNil();
  lVar1 = CONCAT44(DAT_00bc760c,DAT_00bc7608);
  if (DAT_00bc7608 != 0 || DAT_00bc760c != 0) {
    lVar3 = TheActivePlayerGetter();
    if (lVar3 == lVar1) {
      lua_pushnumber(0,0);
      return 2;
    }
    iVar2 = 0;
    do {
      lVar3 = PartyFrame_GuidPairAtIndex();
      if (lVar3 == lVar1) {
        lua_pushnumber((double)(iVar2 + 1));
        return 2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  Lua_lua_pushnil();
  return 2;
}

