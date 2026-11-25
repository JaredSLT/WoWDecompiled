
undefined4 Lua_PushPreferredRealmCategory(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  uVar2 = 0;
  if (0 < (int)DAT_00b41f78) {
    bVar5 = DAT_00b41f78 != 0;
    iVar3 = -1;
    do {
      iVar4 = iVar3;
      if ((((bVar5) && (iVar1 = *(int *)(DAT_00b41f7c + uVar2 * 4), iVar1 != 0)) &&
          (*(int *)(iVar1 + 0x18) != 0)) && (iVar4 = iVar3 + 1, DAT_00837e98 <= (int)uVar2)) {
        lua_pushnumber((double)(iVar3 + 2));
        return 1;
      }
      uVar2 = uVar2 + 1;
      bVar5 = uVar2 < DAT_00b41f78;
      iVar3 = iVar4;
    } while ((int)uVar2 < (int)DAT_00b41f78);
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

