
undefined4 __fastcall UnitBuff(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint local_10;
  uint local_c;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__UnitBuff__unit___index____008512b8);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar9 = ScriptEvents_ResolveUnitToken();
  iVar2 = TheTypedLookup(uVar9,0x6d6);
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  uVar4 = iVar3 - 1;
  if (uVar4 < 0x20) {
    iVar3 = FrameScript_CoerceEnabled();
    if ((iVar2 == 0) || (iVar5 = Object_TestE4Mask1(), iVar5 != 0)) {
      iVar2 = Group_MemberRecordForGuid();
      if (iVar2 == 0) {
        iVar2 = Group_PetRecordForGuid();
        if (iVar2 == 0) goto LAB_005195fe;
        iVar2 = iVar2 + 100;
      }
      else {
        if ((*(byte *)(iVar2 + 8) & 1) == 0) goto LAB_005195fe;
        iVar2 = iVar2 + 0x1a;
      }
      if (iVar2 != 0) {
        local_10 = 0;
        local_c = 0;
        do {
          uVar8 = (uint)*(ushort *)(iVar2 + local_c * 2);
          if ((((int)uVar8 <= DAT_00c0d78c) &&
              (iVar5 = *(int *)(DAT_00c0d788 + uVar8 * 4), iVar5 != 0)) &&
             ((cVar1 = Player_C_UnitAuraListed(), cVar1 != '\0' &&
              ((iVar3 == 0 || (iVar6 = UnitBuff_PassesFilter(), iVar6 != 0)))))) {
            if (uVar4 == local_10) {
              iVar2 = *(int *)(iVar5 + 0x1d4);
              if (((-1 < iVar2) && (iVar2 <= DAT_00c0d7f0)) &&
                 (*(int *)(DAT_00c0d7ec + iVar2 * 4) != 0)) {
                Lua_PushCStringOrNil();
                lua_pushnumber(0,0x3ff00000);
                return 2;
              }
              Lua_lua_pushnil();
              lua_pushnumber(0,0);
              return 2;
            }
            local_10 = local_10 + 1;
          }
          local_c = local_c + 1;
          if (0x1f < local_c) {
            Lua_lua_pushnil();
            return 1;
          }
        } while( true );
      }
    }
    else {
      if ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x1b & 1) == 0) {
        uVar10 = 0x90;
        uVar9 = TheActivePlayerGetter();
        iVar5 = TheTypedLookup(uVar9,uVar10);
        if (((iVar5 == 0) || (cVar1 = Unit_C_Return1IfReactionGe4(), cVar1 == '\0')) ||
           (*(int *)(*(int *)(iVar5 + 0x110) + 0x10) != 0 ||
            *(int *)(*(int *)(iVar5 + 0x110) + 0x14) != 0)) goto LAB_005195fe;
      }
      local_c = 0;
      local_10 = 0;
      uVar8 = 0xa4;
      do {
        iVar5 = *(int *)(uVar8 + *(int *)(iVar2 + 0x110));
        if (0 < iVar5) {
          uVar7 = local_10 & 0x80000001;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
          }
          if (((((*(byte *)((int)local_10 / 2 + 0x164 + *(int *)(iVar2 + 0x110)) >>
                  (((byte)uVar7 & 7) << 2) & 0xe) != 0) && (-1 < iVar5)) &&
              ((iVar5 <= DAT_00c0d78c &&
               ((iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4), iVar5 != 0 &&
                (cVar1 = Player_C_UnitAuraListed(), cVar1 != '\0')))))) &&
             ((iVar3 == 0 || (iVar6 = UnitBuff_PassesFilter(), iVar6 != 0)))) {
            if (uVar4 == local_c) {
              iVar3 = *(int *)(iVar5 + 0x1d4);
              if (((-1 < iVar3) && (iVar3 <= DAT_00c0d7f0)) &&
                 (*(int *)(DAT_00c0d7ec + iVar3 * 4) != 0)) {
                Lua_PushCStringOrNil();
                lua_pushnumber((double)(byte)(*(char *)(*(int *)(iVar2 + 0x110) + 0x1ac + local_10) +
                                           1));
                return 2;
              }
              Lua_lua_pushnil();
              lua_pushnumber(0,0);
              return 2;
            }
            local_c = local_c + 1;
          }
        }
        local_10 = local_10 + 1;
        uVar8 = uVar8 + 4;
      } while (uVar8 < 0x124);
    }
  }
LAB_005195fe:
  Lua_lua_pushnil();
  return 1;
}

