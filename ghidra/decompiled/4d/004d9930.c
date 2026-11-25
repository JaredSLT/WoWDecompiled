
undefined4 __fastcall GetTrainerServiceStepReq(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  longlong lVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_14 = param_1;
  iVar5 = lua_isnumber();
  if (iVar5 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceStepReq__0084a9bc);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  uVar11 = 0x90;
  iVar5 = 1;
  uVar9 = TheActivePlayerGetter(0x90);
  local_c = TheTypedLookup(uVar9,uVar11);
  uVar9 = GetTrainerService_RowPtr();
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  if ((iVar8 != 0) && ((int)uVar9 != 0)) {
    iVar1 = *(int *)((int)uVar9 + 0x20);
    if ((iVar1 != 0) &&
       (((-1 < iVar1 && (iVar1 <= DAT_00c0d78c)) &&
        (local_1c = *(int *)(DAT_00c0d788 + iVar1 * 4), local_1c != 0)))) {
      local_18 = 0;
      piVar6 = (int *)(local_1c + 0xf4);
      iVar5 = 0;
      do {
        if (*piVar6 == 0x2c) {
          if (iVar5 < 3) {
            local_10 = 0;
            local_8 = 0;
            goto LAB_004d9a17;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar5 < 3);
      goto LAB_004d9ad6;
    }
  }
  goto LAB_004d9afc;
  while( true ) {
    local_8 = local_8 + 0xc;
    local_10 = local_10 + 1;
    iVar8 = local_c;
    if (0x5ff < local_8) break;
LAB_004d9a17:
    lVar3 = **(longlong **)(iVar8 + 8);
    lVar10 = TheActivePlayerGetter();
    if (lVar10 == lVar3) {
      uVar4 = *(ushort *)(*(int *)(local_c + 0xe68) + 0x848 + local_8);
    }
    else {
      uVar4 = 0;
    }
    if ((uint)uVar4 == *(uint *)(local_1c + 0x1a8 + iVar5 * 4)) {
      Spell_C_RoundPackedEffectMods(local_20,&local_8,0,0,0);
      iVar5 = local_c;
      lVar3 = **(longlong **)(local_c + 8);
      lVar10 = TheActivePlayerGetter();
      if (lVar10 == lVar3) {
        iVar5 = *(int *)(iVar5 + 0xe68) + local_10 * 0xc;
        uVar7 = (uint)*(ushort *)(iVar5 + 0x84e);
        if (uVar7 != 0) {
          uVar7 = uVar7 + *(ushort *)(iVar5 + 0x852);
        }
      }
      else {
        uVar7 = 0;
      }
      if ((int)(local_8 * 5) <= (int)uVar7) {
        local_18 = 1;
      }
      break;
    }
  }
LAB_004d9ad6:
  iVar5 = local_18;
  pcVar2 = *(char **)(local_1c + 0x1e0 + DAT_00c0e080 * 4);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    Lua_PushCStringOrNil();
    goto LAB_004d9b03;
  }
LAB_004d9afc:
  Lua_lua_pushnil();
LAB_004d9b03:
  if (iVar5 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 2;
  }
  Lua_lua_pushnil();
  return 2;
}

