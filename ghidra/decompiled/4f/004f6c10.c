
undefined4 Player_C_PushCraftSpellString(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = Player_SpellIdAt1d10(DAT_00bdcfb8);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) && (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

