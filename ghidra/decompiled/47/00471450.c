
undefined4 Lua_PushC0dd5cFlagMatchOrNil(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(DAT_00b42078 + 0x18);
  if (((((-1 < iVar1) && (iVar1 <= DAT_00c0dee4)) &&
       (iVar1 = *(int *)(DAT_00c0dee0 + iVar1 * 4), iVar1 != 0)) &&
      ((iVar1 = *(int *)(iVar1 + 8), -1 < iVar1 && (iVar1 <= DAT_00c0dd40)))) &&
     ((iVar1 = *(int *)(DAT_00c0dd3c + iVar1 * 4), iVar1 != 0 &&
      (uVar2 = 0, iVar3 = DAT_00c0dd5c, DAT_00c0dd60 != 0)))) {
    do {
      if ((((-1 < (int)uVar2) && ((int)uVar2 < (int)DAT_00c0dd60)) && (iVar3 != 0)) &&
         ((*(int *)(iVar3 + 4) != 0 &&
          ((*(uint *)(iVar1 + 0xc) & 1 << ((byte)*(int *)(iVar3 + 4) & 0x1f)) != 0)))) {
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
        return 2;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x30;
    } while (uVar2 < DAT_00c0dd60);
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 2;
}

