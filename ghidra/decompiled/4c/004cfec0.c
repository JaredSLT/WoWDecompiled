
undefined4 GetSelectedAuctionItem(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,s_owner_0084941c,0x7fffffff);
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(uVar2,s_bidder_00849414,0x7fffffff);
    if (iVar1 != 0) {
      iVar1 = SStr_CmpNI(uVar2,&DAT_0084940c,0x7fffffff);
      if (iVar1 != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
      if ((-1 < DAT_00849058) && (DAT_00b7261c != 0)) {
        uVar3 = 0;
        do {
          if (*(int *)((&DAT_00b72278)[uVar3] + 4) == DAT_00849058) goto LAB_004cfff4;
          uVar3 = uVar3 + 1;
        } while (uVar3 < DAT_00b7261c);
      }
      uVar3 = 0xffffffff;
LAB_004cfff4:
      lua_pushnumber((double)(int)(uVar3 + 1));
      return 1;
    }
    if ((-1 < DAT_00849060) && (DAT_00b7262c != 0)) {
      uVar3 = 0;
      do {
        if (*(int *)((&DAT_00b72470)[uVar3] + 4) == DAT_00849060) goto LAB_004cff94;
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00b7262c);
    }
    uVar3 = 0xffffffff;
LAB_004cff94:
    lua_pushnumber((double)(int)(uVar3 + 1));
    return 1;
  }
  if ((-1 < DAT_0084905c) && (uVar3 = 0, DAT_00b72624 != 0)) {
    do {
      if (*(int *)((&DAT_00b72340)[uVar3] + 4) == DAT_0084905c) goto LAB_004cff35;
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00b72624);
  }
  uVar3 = 0xffffffff;
LAB_004cff35:
  lua_pushnumber((double)(int)(uVar3 + 1));
  return 1;
}

