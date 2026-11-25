
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFontString_SetTextHeight(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 unaff_EBX;
  int *piVar5;
  float10 fVar6;
  undefined8 uVar7;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf2ccc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      uVar7 = CONCAT44(unaff_EBX,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0079e449;
      uVar7 = CONCAT44(unaff_EBX,s_Wrong_object_type_for_member_fun_00847e98);
    }
  }
  else {
    uVar7 = CONCAT44(unaff_EBX,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  luaL_error(param_1,uVar7);
  piVar5 = (int *)0x0;
LAB_0079e449:
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar5 + 4))();
    if (iVar3 == 0) {
      pcVar4 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar4 = (char *)(**(code **)(*piVar5 + 4))();
    }
    luaL_error(param_1,s_Usage___s_SetTextHeight_pixelHei_0087c728,pcVar4);
    return 0;
  }
  fVar6 = (float10)lua_tonumber();
  if (fVar6 < (float10)DAT_007ffd74 != (fVar6 == (float10)DAT_007ffd74)) {
    iVar3 = (**(code **)(*piVar5 + 4))();
    if (iVar3 == 0) {
      pcVar4 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar4 = (char *)(**(code **)(*piVar5 + 4))();
    }
    luaL_error(param_1,s__s_SetTextHeight____invalid_text_0087c750,pcVar4,(double)(float)fVar6);
    return 0;
  }
  GetScreenWidth_LoadAspectTimes075();
  GetScreenWidth_MulByScaleX();
  CSimpleFontString_SetHeightE4ReleaseFont();
  return 0;
}

