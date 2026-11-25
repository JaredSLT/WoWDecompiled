
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FontString_SetFont_Attempttofindthisinnonta(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  char *pcVar9;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf2ccc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar6 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0079d57b;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar9 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar9);
  piVar6 = (int *)0x0;
LAB_0079d57b:
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    iVar3 = lua_isnumber();
    if (iVar3 != 0) {
      uVar4 = lua_tostring_Index2adr();
      fVar7 = (float10)lua_tonumber();
      fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar7 / (fVar8 * (float10)_DAT_007ffd68)
                                           ));
      uVar5 = 0;
      iVar3 = Lua_TypeTagIs3Or4();
      if (iVar3 != 0) {
        lua_tostring_Index2adr();
        uVar5 = FontFlags_OrOutlineNameMasks();
      }
      iVar3 = CSimpleFontString_SetFontOrSame(uVar4,(float)fVar7,uVar5,0);
      if (iVar3 != 0) {
        piVar6[0x35] = piVar6[0x35] & 0xfffffffe;
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  iVar3 = (**(code **)(*piVar6 + 4))();
  if (iVar3 == 0) {
    pcVar9 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar9 = (char *)(**(code **)(*piVar6 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetFont__font___fontHe_0087c69c,pcVar9);
  return 0;
}

