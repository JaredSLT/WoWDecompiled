
undefined * __fastcall luaH_get(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_2 != 0) {
    iVar1 = luaH_mainposition();
    do {
      iVar2 = Lua_TValue_EqualTagAndValue();
      if (iVar2 != 0) {
        return (undefined *)(iVar1 + 0x10);
      }
      iVar1 = *(int *)(iVar1 + 0x20);
    } while (iVar1 != 0);
  }
  return &DAT_00811bc0;
}

