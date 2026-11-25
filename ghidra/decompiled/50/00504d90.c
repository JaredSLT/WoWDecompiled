
undefined4 __fastcall DressUpModelFrame_ScriptTryOn(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  if (DAT_00be0920 == 0) {
    DAT_00be0920 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00be0920;
  }
  iVar1 = DAT_00be0920;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 != '\0') goto LAB_00504e15;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_00504e15:
  lua_tonumber();
  uVar5 = TheTruncateItCalls();
  DressUpModelFrame_TryOn(uVar5);
  return 0;
}

