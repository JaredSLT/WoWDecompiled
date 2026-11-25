
void luaU_LoadBlock_OrEOZ(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = luaZ_read(param_1);
  if (iVar1 != 0) {
    luaU_unexpectedEOZ();
  }
  return;
}

