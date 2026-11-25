
undefined4 __fastcall ClickStablePet(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  
  local_8 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ClickStablePet_index__00848f38);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if (DAT_00b4d900 != 10) {
    if (uVar2 == 0xffffffff) {
      DAT_00b72250 = uVar2;
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
    if (uVar2 < DAT_00b72248) {
      DAT_00b72250 = (&DAT_00b720c8)[uVar2 * 0x19];
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
    DAT_00b72250 = 0;
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  if (DAT_00b4e300 == uVar2) {
    INTERFACESOUND_CURSORDROPOBJECT();
    Lua_lua_pushnil();
    return 1;
  }
  if (DAT_00b4e300 == 0xffffffff) {
    if (((uVar2 < DAT_00b72248) && (piVar3 = &DAT_00b720c8 + uVar2 * 0x19, piVar3 != (int *)0x0)) &&
       (*piVar3 != 0)) {
      ClickInvSlot_CtorZeroedFields();
      PacketBuilder_FlushIfFieldSet();
      CDataStore_AppendU32(0x275);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
      CDataStore_AppendU32(*piVar3);
      local_18 = 0;
      TheSendFanIn();
    }
    else {
      if (DAT_00b7224c <= uVar2) goto LAB_004cb70a;
      ClickInvSlot_CtorZeroedFields();
      if (local_20 != -1) {
        (*(code *)PTR_FUN_00803610)(&local_28,&local_24,&local_20);
      }
      CDataStore_AppendU32(0x270);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
      local_18 = 0;
      TheSendFanIn();
    }
  }
  else {
    if ((((uVar2 != 0xffffffff) || (DAT_00b72248 <= DAT_00b4e300)) ||
        (piVar3 = &DAT_00b720c8 + DAT_00b4e300 * 0x19, piVar3 == (int *)0x0)) || (*piVar3 == 0))
    goto LAB_004cb70a;
    local_18 = 0xffffffff;
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    if (DAT_00b714a0 == 0 && DAT_00b714a4 == 0) {
      PacketBuilder_FlushIfFieldSet();
      CDataStore_AppendU32(0x271);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
      CDataStore_AppendU32(*piVar3);
      local_18 = 0;
      TheSendFanIn();
      if (local_20 != -1) {
        (*(code *)PTR_FUN_00803614)(&local_28,&local_24,&local_20);
      }
      if (local_20 != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,&local_20);
      }
      goto LAB_004cb70a;
    }
    PacketBuilder_FlushIfFieldSet();
    CDataStore_AppendU32(0x275);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
    CDataStore_AppendU32(*piVar3);
    local_18 = 0;
    TheSendFanIn();
  }
  if (local_20 != -1) {
    (*(code *)PTR_FUN_00803614)(&local_28,&local_24,&local_20);
  }
  ArmedCallback_InvokeVfunc();
LAB_004cb70a:
  INTERFACESOUND_CURSORDROPOBJECT();
  Lua_lua_pushnil();
  return 1;
}

