
undefined4 __fastcall CSimpleFontString_SetJustifyV(uint param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf2ccc;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar6 + 0x10))(iVar4);
      if (cVar2 != '\0') goto LAB_0079e939;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_0079e939:
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 != 0) {
    lua_tostring_Index2adr();
    iVar4 = FrameXML_LookupJustify();
    if (iVar4 != 0) {
      uVar1 = piVar6[0x48];
      uVar5 = (uVar1 ^ param_1) & 0x38 ^ uVar1;
      piVar6[0x49] = piVar6[0x49] & 0xffffffc7;
      if ((uVar5 != uVar1) && (piVar6[0x48] = uVar5, piVar6[0x3e] != 0)) {
        CSimpleFontString_RebuildTextBlock();
      }
      piVar6[0x35] = piVar6[0x35] & 0xfffffffd;
      return 0;
    }
  }
  iVar4 = (**(code **)(*piVar6 + 4))();
  if (iVar4 == 0) {
    pcVar7 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetJustifyV__justify___0087c7a0,pcVar7);
  return 0;
}

