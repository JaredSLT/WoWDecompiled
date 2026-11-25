
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Model_SetFogColor(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  iVar6 = DAT_00cf0c5c;
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar8 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar8 + 0x10))(iVar6);
      if (cVar1 != '\0') goto LAB_0076eeeb;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar9 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar9);
  piVar8 = (int *)0x0;
LAB_0076eeeb:
  lua_tonumber();
  lua_tonumber();
  lua_tonumber();
  iVar6 = lua_isnumber();
  if (iVar6 != 0) {
    lua_tonumber();
  }
  uVar2 = TheTruncateItCalls();
  uVar3 = TheTruncateItCalls();
  uVar4 = TheTruncateItCalls();
  uVar7 = TheTruncateItCalls();
  piVar8[0xe9] = piVar8[0xe9] | 1;
  piVar8[0xea] = (uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4) << 8 | uVar7 & 0xff;
  return 0;
}

