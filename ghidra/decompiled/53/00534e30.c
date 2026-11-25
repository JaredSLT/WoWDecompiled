
undefined4 __fastcall SetUnitDebuff(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  char *pcVar11;
  uint local_14;
  int local_c;
  int *local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar4 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    local_8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (local_8 == (int *)0x0) {
      pcVar11 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*local_8 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00534ec5;
      pcVar11 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar11 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar11);
  local_8 = (int *)0x0;
LAB_00534ec5:
  iVar4 = Lua_TypeTagIs3Or4();
  if ((iVar4 == 0) || (iVar4 = lua_isnumber(), iVar4 == 0)) {
    luaL_error(param_1,s_Usage__SetUnitDebuff__unit___ind_00855528);
  }
  else {
    lua_tostring_Index2adr();
    uVar9 = ScriptEvents_ResolveUnitToken();
    iVar4 = TheTypedLookup(uVar9,0x10eb);
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    if ((0x1f < iVar3 + 0x1fU) && (iVar3 + 0x1fU < 0x30)) {
      iVar5 = FrameScript_CoerceEnabled(0);
      if ((iVar4 != 0) && (iVar6 = Object_TestE4Mask1(), iVar6 == 0)) {
        local_c = 0;
        uVar8 = 0x20;
        local_14 = 0x124;
        do {
          iVar6 = *(int *)(local_14 + *(int *)(iVar4 + 0x110));
          if (0 < iVar6) {
            uVar7 = uVar8 & 0x80000001;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
            }
            if ((((((*(byte *)((int)uVar8 / 2 + 0x164 + *(int *)(iVar4 + 0x110)) >>
                     (((byte)uVar7 & 7) << 2) & 0xe) != 0) && (-1 < iVar6)) &&
                 (iVar6 <= DAT_00c0d78c)) &&
                ((*(int *)(DAT_00c0d788 + iVar6 * 4) != 0 && (cVar1 = SetUnitBuff_LowByte1IfSlotsClear(), cVar1 != '\0')
                 ))) && ((iVar5 == 0 || (iVar6 = UnitDebuff_IdInList(), iVar6 != 0)))) {
              if (iVar3 + -1 == local_c) {
                iVar4 = *(int *)(iVar4 + 0x110);
                uVar7 = uVar8 & 0x80000001;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
                }
                bVar2 = *(byte *)((int)uVar8 / 2 + 0x164 + iVar4) >> (((byte)uVar7 & 7) << 2) & 0xf;
                cVar1 = *(char *)(iVar4 + 0x1ac + uVar8) + '\x01';
                uVar7 = *(uint *)(iVar4 + 0xa4 + uVar8 * 4);
                uVar10 = *(undefined1 *)(iVar4 + 0x17c + uVar8);
                goto LAB_0053512f;
              }
              local_c = local_c + 1;
            }
          }
          local_14 = local_14 + 4;
          uVar8 = uVar8 + 1;
          if (0x163 < local_14) {
            return 0;
          }
        } while( true );
      }
      iVar4 = Group_MemberRecordForGuid();
      if (iVar4 == 0) {
        iVar4 = Group_PetRecordForGuid();
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = iVar4 + 100;
      }
      else {
        if ((*(byte *)(iVar4 + 8) & 1) == 0) {
          return 0;
        }
        iVar4 = iVar4 + 0x1a;
      }
      if (iVar4 != 0) {
        local_c = 0;
        local_14 = 0x20;
        do {
          uVar8 = (uint)*(ushort *)(iVar4 + local_14 * 2);
          if ((((int)uVar8 <= DAT_00c0d78c) && (*(int *)(DAT_00c0d788 + uVar8 * 4) != 0)) &&
             ((cVar1 = SetUnitBuff_LowByte1IfSlotsClear(), cVar1 != '\0' &&
              ((iVar5 == 0 || (iVar6 = UnitDebuff_IdInList(), iVar6 != 0)))))) {
            if (iVar3 + -1 == local_c) {
              uVar7 = (uint)*(ushort *)(iVar4 + local_14 * 2);
              bVar2 = 0;
              cVar1 = '\x01';
              uVar10 = 0;
LAB_0053512f:
              Tooltip_FillSpellNameAndExpandedDesc(uVar7,uVar10,cVar1,bVar2);
              local_8[0x34] = 1;
              (**(code **)(*local_8 + 0x88))();
              return 0;
            }
            local_c = local_c + 1;
          }
          local_14 = local_14 + 1;
          if (0x2f < local_14) {
            return 0;
          }
        } while( true );
      }
    }
  }
  return 0;
}

