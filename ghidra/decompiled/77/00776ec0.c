
undefined4 __fastcall CSimpleFrame_LuaEnableMouseBothBits(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00776f45;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
LAB_00776f45:
  iVar4 = FrameScript_CoerceEnabled(1);
  if (iVar4 != 0) {
    CSimpleFrame_EnableInputBit(1,0xffffffff);
    CSimpleFrame_EnableInputBit(0,0xffffffff);
    return 0;
  }
  CSimpleFrame_DisableInputBit(1);
  CSimpleFrame_DisableInputBit(0);
  return 0;
}

