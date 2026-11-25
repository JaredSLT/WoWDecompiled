
void __fastcall SimpleHTML_GetShadowOffset(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if (DAT_00cf4f64 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4f64 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4f64;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00796565;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
  piVar4 = (int *)0x0;
LAB_00796565:
  SimpleHTML_MapLuaString_P_H1_H2_H3();
  iVar3 = (**(code **)(*piVar4 + 4))();
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 4))();
    Font_PushTwoPixelSnappedFloats(param_1);
    return;
  }
  Font_PushTwoPixelSnappedFloats(param_1);
  return;
}

