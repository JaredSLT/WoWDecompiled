
undefined4 __fastcall UnitFactionGroup(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitFactionGroup__unit___00850da8);
    return 0;
  }
  lua_tostring_Index2adr();
  lVar4 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(lVar4,0x251);
  if (iVar1 == 0) {
LAB_005166d4:
    if (lVar4 == 0) goto LAB_00516792;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = NameCache_GetOrQuery(lVar4,&uStack_20,0,0,0);
    if (iVar1 == 0) goto LAB_00516792;
    iVar1 = *(int *)(iVar1 + 0x138);
    if ((iVar1 < 0) || (DAT_00c0dee4 < iVar1)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_00c0dee0 + iVar1 * 4);
    }
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 8);
    if ((uVar2 >> 3 & 1) == 0) {
      if ((uVar2 >> 7 & 1) == 0) goto LAB_005166d4;
      iVar1 = Unit_ChrRaceRecordPlus8();
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar1 + 0x110) + 0x74);
    }
  }
  if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0dd40)) &&
     ((iVar1 = *(int *)(DAT_00c0dd3c + iVar1 * 4), iVar1 != 0 && (uVar2 = 0, DAT_00c0dd60 != 0)))) {
    uStack_1c = *(uint *)(iVar1 + 0xc);
    iVar1 = DAT_00c0dd5c;
    do {
      if (((int)uVar2 < 0) || (iVar3 = iVar1, (int)DAT_00c0dd60 <= (int)uVar2)) {
        iVar3 = 0;
      }
      if (((uStack_1c & 1 << ((byte)*(undefined4 *)(iVar3 + 4) & 0x1f)) != 0) &&
         (**(char **)(iVar3 + 0xc + DAT_00c0e080 * 4) != '\0')) {
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
        return 2;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x30;
    } while (uVar2 < DAT_00c0dd60);
  }
LAB_00516792:
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 2;
}

