
int Lua_PushLiveSlotPairs_Bbbe90(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_00bbbe90;
  do {
    if ((puVar2 != (undefined *)0x0) && (-1 < *(int *)(puVar2 + 0x800))) {
      luaD_checkstack();
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      iVar1 = iVar1 + 1;
    }
    puVar2 = puVar2 + 0x80c;
  } while ((int)puVar2 < 0xbc3f50);
  return iVar1 * 2;
}

