
undefined4 GetNumAuctionItems(void)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error();
    return 0;
  }
  uVar3 = lua_tostring_Index2adr();
  iVar2 = SStr_CmpNI(uVar3,s_owner_0084941c,0x7fffffff);
  if (iVar2 == 0) {
    lua_pushnumber((double)DAT_00b72624);
    dVar1 = (double)DAT_00b72628;
  }
  else {
    iVar2 = SStr_CmpNI(uVar3,s_bidder_00849414,0x7fffffff);
    if (iVar2 == 0) {
      lua_pushnumber((double)DAT_00b7262c);
      dVar1 = (double)DAT_00b72630;
    }
    else {
      iVar2 = SStr_CmpNI(uVar3,&DAT_0084940c,0x7fffffff);
      if (iVar2 != 0) {
        return 2;
      }
      lua_pushnumber((double)DAT_00b7261c);
      dVar1 = (double)DAT_00b72620;
    }
  }
  lua_pushnumber(dVar1);
  return 2;
}

