
undefined4 ItemTextGetCreator(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = TheTypedLookup(DAT_00bc3fa0,DAT_00bc3fa4,0xf4);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x114);
    if (*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0) {
      uStack_18 = **(undefined4 **)(iVar2 + 8);
      uStack_14 = (*(undefined4 **)(iVar2 + 8))[1];
      iVar2 = NameCache_GetOrQuery(*(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 0x14),&uStack_18,
                           ItemTextFrame_SetGuidIfStoredMatch,0,0);
      if (iVar2 != 0) {
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

