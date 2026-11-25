
int Script_PushRealmCategoryNames(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = DAT_00b41f78;
  luaD_checkstack();
  iVar3 = 0;
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (((uVar2 < DAT_00b41f78) && (DAT_00b41f7c[uVar2] != 0)) &&
         (*(int *)(DAT_00b41f7c[uVar2] + 0x18) != 0)) {
        Lua_PushCStringOrNil();
        iVar3 = iVar3 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (DAT_00b41f78 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *DAT_00b41f7c;
  }
  if (*(int *)(iVar3 + 4) != 0) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_PushCStringOrNil();
  return 1;
}

