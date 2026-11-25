
uint Lua_PushStrings_CountB73a14(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_00b73a14;
  uVar2 = 0;
  if (DAT_00b73a14 != 0) {
    do {
      Lua_PushCStringOrNil();
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return uVar1;
}

