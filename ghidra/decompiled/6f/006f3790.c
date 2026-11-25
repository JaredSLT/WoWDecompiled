
undefined4 lua_topointer(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)Lua_index2adr();
  if (puVar1 != (undefined4 *)0x0) {
    switch(*puVar1) {
    case 2:
    case 7:
      uVar2 = lua_touserdata();
      return uVar2;
    case 5:
    case 6:
    case 8:
      return puVar1[2];
    }
  }
  return 0;
}

