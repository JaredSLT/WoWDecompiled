
undefined4 __fastcall GetTrainerServiceSkillReq(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  longlong lVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  uint local_c;
  uint local_8;
  
  iVar6 = lua_isnumber();
  if (iVar6 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceSkillReq_0084a968);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  bVar3 = true;
  uVar11 = 0x90;
  uVar9 = TheActivePlayerGetter();
  iVar6 = TheTypedLookup(uVar9,uVar11);
  iVar7 = GetTrainerService_RowPtr();
  if (((((iVar6 != 0) && (iVar7 != 0)) && (iVar1 = *(int *)(iVar7 + 0x18), iVar1 != 0)) &&
      ((*(int *)(iVar7 + 0x1c) != 0 && (-1 < iVar1)))) &&
     ((iVar1 <= DAT_00c0d930 && (iVar1 = *(int *)(DAT_00c0d92c + iVar1 * 4), iVar1 != 0)))) {
    local_c = 0;
    local_8 = 0;
    do {
      lVar4 = **(longlong **)(iVar6 + 8);
      lVar10 = TheActivePlayerGetter();
      if (lVar10 == lVar4) {
        uVar5 = *(ushort *)(*(int *)(iVar6 + 0xe68) + 0x848 + local_8);
      }
      else {
        uVar5 = 0;
      }
      if ((uint)uVar5 == *(uint *)(iVar7 + 0x18)) {
        if (local_c < 0x80) {
          lVar4 = **(longlong **)(iVar6 + 8);
          lVar10 = TheActivePlayerGetter();
          if (lVar10 == lVar4) {
            uVar8 = (uint)*(ushort *)(*(int *)(iVar6 + 0xe68) + (local_c * 3 + 0x213) * 4);
            if (uVar8 != 0) {
              uVar8 = uVar8 + *(ushort *)(*(int *)(iVar6 + 0xe68) + 0x852 + local_c * 0xc);
            }
          }
          else {
            uVar8 = 0;
          }
          if (*(int *)(iVar7 + 0x1c) <= (int)uVar8) goto LAB_004d957c;
        }
        break;
      }
      local_8 = local_8 + 0xc;
      local_c = local_c + 1;
    } while (local_8 < 0x600);
    bVar3 = false;
LAB_004d957c:
    pcVar2 = *(char **)(iVar1 + 0xc + DAT_00c0e080 * 4);
    iVar6 = *(int *)(iVar7 + 0x1c);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      Lua_PushCStringOrNil();
      lua_pushnumber((double)iVar6);
      goto LAB_004d95ce;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
LAB_004d95ce:
  if (bVar3) {
    lua_pushnumber(0,0x3ff00000);
    return 3;
  }
  Lua_lua_pushnil();
  return 3;
}

