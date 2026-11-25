
undefined4 __fastcall GetPetActionInfo(undefined4 param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_44 [64];
  
  iVar4 = lua_isnumber();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__GetPetActionInfo_index__008478b8);
    return 0;
  }
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  uVar5 = iVar4 - 1;
  if ((DAT_00b714a0 == 0 && DAT_00b714a4 == 0) || (9 < uVar5)) {
LAB_004bdf3e:
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    goto LAB_004bdf6a;
  }
  puVar1 = &DAT_00b71438 + uVar5;
  if ((puVar1 == (uint *)0x0) || (*puVar1 == 0)) goto LAB_004bdf3e;
  bVar3 = false;
  switch(*(byte *)((int)&DAT_00b71438 + uVar5 * 4 + 3) & 0x3f) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar5 = *puVar1 & 0xffff;
    if (DAT_00c0d78c < (int)uVar5) {
      iVar4 = 0;
LAB_004bdd42:
      Lua_lua_pushnil();
      Lua_lua_pushnil();
LAB_004bdd50:
      Lua_lua_pushnil();
    }
    else {
      iVar4 = *(int *)(DAT_00c0d788 + uVar5 * 4);
      if (iVar4 == 0) goto LAB_004bdd42;
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      iVar6 = PetInfo_SpellAuraActive();
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar4 + 0x1d4);
      }
      else {
        iVar6 = *(int *)(iVar4 + 0x1d8);
      }
      if (((iVar6 < 0) || (DAT_00c0d7f0 < iVar6)) || (*(int *)(DAT_00c0d7ec + iVar6 * 4) == 0))
      goto LAB_004bdd50;
      Lua_PushCStringOrNil();
    }
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    if ((iVar4 == 0) || (-1 < (int)*puVar1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((iVar4 == 0) || ((*puVar1 >> 0x1e & 1) == 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (!bVar2) break;
    lua_pushnumber(0,0x3ff00000);
    goto LAB_004bde76;
  case 6:
    uVar7 = PetAction_TokenPassive();
    SStr_PrintfVaStack(local_44,0x40,s_PET_MODE__s_008478ac,uVar7);
    Lua_PushCStringOrNil();
    Lua_lua_pushnil();
    uVar7 = PetAction_TokenPassive();
    SStr_PrintfVaStack(local_44,0x40,s_PET__s_TEXTURE_008433b8,uVar7);
    Lua_PushCStringOrNil();
    lua_pushnumber(0,0x3ff00000);
    if ((DAT_00b71468 & 0x8000000) == 0) {
      uVar5 = DAT_00b71468 & 0xff;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == (*puVar1 & 0xffff)) goto LAB_004bde6a;
LAB_004bdf26:
    Lua_lua_pushnil();
    break;
  case 7:
    uVar7 = PetAction_TokenWait();
    SStr_PrintfVaStack(local_44,0x40,s_PET_ACTION__s_0084789c,uVar7);
    Lua_PushCStringOrNil();
    Lua_lua_pushnil();
    uVar7 = PetAction_TokenWait();
    SStr_PrintfVaStack(local_44,0x40,s_PET__s_TEXTURE_008433b8,uVar7);
    Lua_PushCStringOrNil();
    lua_pushnumber(0,0x3ff00000);
    if ((DAT_00b71468 >> 8 != (*puVar1 & 0xffff)) &&
       (((*puVar1 & 0xffff) != 2 || (DAT_00b714b0 == 0)))) goto LAB_004bdf26;
LAB_004bde6a:
    lua_pushnumber(0,0x3ff00000);
  }
  Lua_lua_pushnil();
LAB_004bde76:
  if (bVar3) {
    lua_pushnumber(0,0x3ff00000);
    return 7;
  }
LAB_004bdf6a:
  Lua_lua_pushnil();
  return 7;
}

