
undefined4 * lstate_newstate(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)lstate_mallocstate();
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 8;
    *(undefined1 *)((int)puVar1 + 5) = 0;
    puVar1[0x15] = 0;
    *puVar1 = 0;
    Lua_Thread_ClearSavedFields();
    puVar1[4] = 0;
    iVar2 = luaD_rawrunprotected(0);
    if (iVar2 != 0) {
      lstate_close_state();
      return (undefined4 *)0x0;
    }
  }
  return puVar1;
}

