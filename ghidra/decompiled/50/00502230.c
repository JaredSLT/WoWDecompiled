
undefined4 GetQuestBackgroundMaterial(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = TheTypedLookup(DAT_00be0810,DAT_00be0814,0x337);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 8);
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 5 & 1) == 0) goto LAB_005022ee;
      iVar2 = GameObject_PageMaterial();
    }
    else {
      uStack_20 = 0;
      uStack_1c = 0;
      iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),&uStack_20,0,0,0);
      if (iVar2 == 0) goto LAB_005022ee;
      iVar2 = *(int *)(iVar2 + 0x1a4);
    }
    if (((0 < iVar2) && (iVar2 <= DAT_00c0da20)) && (*(int *)(DAT_00c0da1c + iVar2 * 4) != 0)) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
LAB_005022ee:
  Lua_lua_pushnil();
  return 1;
}

