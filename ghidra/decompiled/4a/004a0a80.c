
undefined4 __fastcall GetChatTypeIndex(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetChatTypeIndex_type__00844d54);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  uVar4 = 0;
  puVar6 = &DAT_00b4e518;
  uVar5 = 0;
  do {
    iVar1 = SStr_CmpNI(uVar2,puVar6,0x7fffffff);
    uVar4 = uVar4 + 1;
    if (iVar1 == 0) {
      lua_pushnumber((double)uVar4);
      return 1;
    }
    uVar5 = uVar5 + 0x43;
    puVar6 = puVar6 + 0x43;
  } while (uVar5 < 0x189a);
  uVar4 = 0;
  if (DAT_00b4e500 != 0) {
    iVar1 = 0;
    do {
      iVar3 = SStr_CmpNI(uVar2,iVar1 + DAT_00b4e504,0x7fffffff);
      if (iVar3 == 0) {
        lua_pushnumber((double)(uVar4 + 0x5f));
        return 1;
      }
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + 0x43;
    } while (uVar4 < DAT_00b4e500);
  }
  lua_pushnumber(0,0);
  return 1;
}

