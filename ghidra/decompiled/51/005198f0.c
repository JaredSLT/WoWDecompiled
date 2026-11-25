
undefined4 __fastcall UnitDebuff(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__UnitDebuff__unit___index___008512e8);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar9 = ScriptEvents_ResolveUnitToken();
  iVar2 = TheTypedLookup(uVar9,0x72e);
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  if ((0x1f < iVar3 + 0x1fU) && (iVar3 + 0x1fU < 0x30)) {
    iVar4 = FrameScript_CoerceEnabled();
    if ((iVar2 == 0) || (iVar5 = Object_TestE4Mask1(), iVar5 != 0)) {
      iVar2 = Group_MemberRecordForGuid();
      if (iVar2 == 0) {
        iVar2 = Group_PetRecordForGuid();
        if (iVar2 == 0) goto LAB_00519a4f;
        iVar2 = iVar2 + 100;
      }
      else {
        if ((*(byte *)(iVar2 + 8) & 1) == 0) goto LAB_00519a4f;
        iVar2 = iVar2 + 0x1a;
      }
      if (iVar2 != 0) {
        local_10 = 0;
        local_c = 0x20;
        do {
          uVar8 = (uint)*(ushort *)(iVar2 + local_c * 2);
          if ((((int)uVar8 <= DAT_00c0d78c) &&
              (iVar5 = *(int *)(DAT_00c0d788 + uVar8 * 4), iVar5 != 0)) &&
             ((cVar1 = Player_C_UnitAuraListed(), cVar1 != '\0' &&
              ((iVar4 == 0 || (iVar6 = UnitDebuff_IdInList(), iVar6 != 0)))))) {
            if (iVar3 + -1 == local_10) {
              iVar2 = *(int *)(iVar5 + 0x10);
              iVar3 = 0;
              if ((((iVar2 != 0) && (-1 < iVar2)) && (iVar2 <= DAT_00c0d840)) &&
                 ((iVar2 = *(int *)(DAT_00c0d83c + iVar2 * 4), iVar2 != 0 &&
                  (*(int *)(iVar2 + 0x28) != 0)))) {
                iVar3 = *(int *)(iVar2 + 0x2c);
              }
              iVar2 = *(int *)(iVar5 + 0x1d4);
              if (((iVar2 < 0) || (DAT_00c0d7f0 < iVar2)) ||
                 (*(int *)(DAT_00c0d7ec + iVar2 * 4) == 0)) {
                Lua_lua_pushnil();
                lua_pushnumber(0,0);
              }
              else {
                Lua_PushCStringOrNil();
                lua_pushnumber(0,0x3ff00000);
                if (iVar3 != 0) {
                  Lua_PushCStringOrNil();
                  return 3;
                }
              }
              Lua_lua_pushnil();
              return 3;
            }
            local_10 = local_10 + 1;
          }
          local_c = local_c + 1;
        } while (local_c < 0x30);
        Lua_lua_pushnil();
        return 1;
      }
    }
    else {
      local_8 = 0;
      local_c = 0x20;
      uVar8 = 0x124;
      do {
        iVar5 = *(int *)(uVar8 + *(int *)(iVar2 + 0x110));
        if (0 < iVar5) {
          uVar7 = local_c & 0x80000001;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
          }
          if ((((((*(byte *)((int)local_c / 2 + 0x164 + *(int *)(iVar2 + 0x110)) >>
                   (((byte)uVar7 & 7) << 2) & 0xe) != 0) && (-1 < iVar5)) && (iVar5 <= DAT_00c0d78c)
               ) && ((iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4), iVar5 != 0 &&
                     (cVar1 = Player_C_UnitAuraListed(), cVar1 != '\0')))) &&
             ((iVar4 == 0 || (iVar6 = UnitDebuff_IdInList(), iVar6 != 0)))) {
            if (iVar3 + -1 == local_8) {
              iVar3 = *(int *)(iVar5 + 0x10);
              iVar4 = 0;
              if (((iVar3 != 0) && (-1 < iVar3)) &&
                 ((iVar3 <= DAT_00c0d840 &&
                  ((iVar3 = *(int *)(DAT_00c0d83c + iVar3 * 4), iVar3 != 0 &&
                   (*(int *)(iVar3 + 0x28) != 0)))))) {
                iVar4 = *(int *)(iVar3 + 0x2c);
              }
              iVar3 = *(int *)(iVar5 + 0x1d4);
              if (((iVar3 < 0) || (DAT_00c0d7f0 < iVar3)) ||
                 (*(int *)(DAT_00c0d7ec + iVar3 * 4) == 0)) {
                Lua_lua_pushnil();
                lua_pushnumber(0,0);
              }
              else {
                Lua_PushCStringOrNil();
                lua_pushnumber((double)(byte)(*(char *)(*(int *)(iVar2 + 0x110) + 0x1ac + local_c) + 1
                                           ));
                if (iVar4 != 0) {
                  Lua_PushCStringOrNil();
                  return 3;
                }
              }
              Lua_lua_pushnil();
              return 3;
            }
            local_8 = local_8 + 1;
          }
        }
        local_c = local_c + 1;
        uVar8 = uVar8 + 4;
      } while (uVar8 < 0x164);
    }
  }
LAB_00519a4f:
  Lua_lua_pushnil();
  return 1;
}

