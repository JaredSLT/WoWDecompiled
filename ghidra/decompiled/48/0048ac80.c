
undefined4 Player_PushDeadSpellOrUnknown(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 local_404 [1024];
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 0x110) + 0x40) < 1)) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0xe68) + 0x1030);
    if (iVar1 != 0) {
      if (((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) && (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) {
        Lua_PushCStringOrNil();
        return 1;
      }
      Lua_PushCStringOrNil();
      return 1;
    }
    iVar1 = Player_C_FindSelfResItem();
    if (iVar1 != 0) {
      Item_C_FormatSuffixName(local_404,0x400);
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

