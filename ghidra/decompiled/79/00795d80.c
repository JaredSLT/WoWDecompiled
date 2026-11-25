
undefined4 SimpleHTML_MapLuaString_P_H1_H2_H3(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == 4) {
    uVar2 = lua_tostring_Index2adr();
    iVar1 = SStr_CmpNI(uVar2,&DAT_0087a988,0x7fffffff);
    if (iVar1 == 0) {
      lua_remove();
      return 0;
    }
    iVar1 = SStr_CmpNI(uVar2,&DAT_0087a994,0x7fffffff);
    if (iVar1 == 0) {
      lua_remove();
      return 1;
    }
    iVar1 = SStr_CmpNI(uVar2,&DAT_0087a990,0x7fffffff);
    if (iVar1 == 0) {
      lua_remove();
      return 2;
    }
    iVar1 = SStr_CmpNI(uVar2,&DAT_0087a98c,0x7fffffff);
    if (iVar1 == 0) {
      lua_remove();
      return 3;
    }
  }
  return 0;
}

