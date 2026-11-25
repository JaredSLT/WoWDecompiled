
/* re-ui.md: GetRealmInfo is this address */

undefined4 __fastcall GetRealmInfo(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  undefined4 uVar10;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetRealmInfo_category__in_00837ff8);
    return 0;
  }
  uVar6 = 0;
  local_8 = 0;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar7 = iVar2 - 1;
    if (DAT_00b41f78 == 0) goto LAB_0046f090;
    uVar5 = DAT_00b41f78;
    if (DAT_00b41f78 == 0) goto LAB_0046eed6;
    do {
      iVar2 = *(int *)(DAT_00b41f7c + uVar6 * 4);
      if (iVar2 != 0) {
        uVar1 = *(uint *)(iVar2 + 0x18);
        if (uVar7 < uVar1) {
          local_8 = ClientServices_RealmAt();
          uVar5 = DAT_00b41f78;
        }
        else {
          uVar7 = uVar7 - uVar1;
        }
      }
LAB_0046eed6:
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    uVar6 = RealmList_IndexOfNthLiveRow();
    if (uVar6 < DAT_00b41f78) {
      iVar2 = *(int *)(DAT_00b41f7c + uVar6 * 4);
    }
    else {
      iVar2 = 0;
    }
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    if ((iVar2 == 0) || (*(uint *)(iVar2 + 0x18) <= iVar3 - 1U)) goto LAB_0046f090;
    local_8 = ClientServices_RealmAt();
  }
  if (local_8 != 0) {
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(byte *)(local_8 + 0x130));
    if ((*(byte *)(local_8 + 8) & 1) == 0) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    if ((*(byte *)(local_8 + 8) & 2) == 0) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    uVar10 = 0x7fffffff;
    uVar4 = realmName();
    iVar2 = SStr_CmpNI(local_8 + 9,uVar4,uVar10);
    if (iVar2 == 0) {
      lua_pushnumber(0,0x3ff00000);
    }
    else {
      Lua_lua_pushnil();
    }
    uVar6 = 0;
    bVar8 = false;
    if (DAT_00c0dfa4 != 0) {
      iVar2 = DAT_00c0dfa0;
      do {
        if (((int)uVar6 < 0) || (iVar3 = iVar2, (int)DAT_00c0dfa4 <= (int)uVar6)) {
          iVar3 = 0;
        }
        if (*(int *)(iVar3 + 4) == *(int *)(local_8 + 4)) {
          bVar8 = *(int *)(iVar3 + 0xc) != 0;
          if (*(int *)(iVar3 + 8) != 0) {
            lua_pushnumber(0,0x3ff00000);
            goto LAB_0046f008;
          }
          break;
        }
        uVar6 = uVar6 + 1;
        iVar2 = iVar2 + 0x14;
      } while (uVar6 < DAT_00c0dfa4);
    }
    Lua_lua_pushnil();
LAB_0046f008:
    if (!bVar8) {
      Lua_lua_pushnil();
      fVar9 = (float10)GetRealmInfo_SelectLoadFloat();
      lua_pushnumber((double)fVar9);
      return 8;
    }
    lua_pushnumber(0,0x3ff00000);
    fVar9 = (float10)GetRealmInfo_SelectLoadFloat();
    lua_pushnumber((double)fVar9);
    return 8;
  }
LAB_0046f090:
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  return 8;
}

