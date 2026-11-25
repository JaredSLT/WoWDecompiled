
undefined4 Lua_UserdataIfMetatableName(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  bool bVar5;
  
  iVar2 = Lua_PushMetatable_Tag5Or7();
  if (iVar2 != 0) {
    luaH_get_CopyBelowTopFixNil();
    pbVar3 = (byte *)lua_tostring_Index2adr();
    if (pbVar3 != (byte *)0x0) {
      do {
        bVar1 = *pbVar3;
        bVar5 = bVar1 < *param_1;
        if (bVar1 != *param_1) {
LAB_006f4ae4:
          iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_006f4ae9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar5 = bVar1 < param_1[1];
        if (bVar1 != param_1[1]) goto LAB_006f4ae4;
        pbVar3 = pbVar3 + 2;
        param_1 = param_1 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_006f4ae9:
      if (iVar2 == 0) {
        Lua_lua_settop();
        uVar4 = lua_touserdata();
        return uVar4;
      }
    }
    Lua_lua_settop();
  }
  return 0;
}

