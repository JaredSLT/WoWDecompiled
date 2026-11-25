
undefined4 Lua_TypeFromIndex2adr(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Lua_index2adr();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *puVar1;
}

