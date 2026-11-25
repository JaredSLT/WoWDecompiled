
undefined4 __fastcall EditBox_Insert(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (DAT_00cf4db4 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4db4 = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf4db4;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00798485;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
LAB_00798485:
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 != 0) {
    uVar9 = 0;
    uVar8 = 1;
    uVar6 = DAT_00ceeac0;
    uVar5 = lua_tostring_Index2adr(DAT_00ceeac0,1,0);
    CSimpleEditBox_Step_2(uVar5,uVar6,uVar8,uVar9);
  }
  return 0;
}

