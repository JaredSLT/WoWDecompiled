
undefined4 PetInfo_PushOneWhenCanControl(void)

{
  int iVar1;
  
  iVar1 = PetInfo_CanControlPet();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

