
undefined4 __fastcall FrameScript_StartSizing(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_007768bb;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_007768bb:
  if ((piVar5[0x2d] & 0x200U) != 0) {
    iVar3 = Lua_TypeTagIs3Or4();
    if (iVar3 != 0) {
      lua_tostring_Index2adr();
      FrameXML_LookupAnchorPoint();
    }
    iVar3 = piVar5[0x28];
    if (*(int *)(iVar3 + 0xcfc) == 0) {
      CSimpleTop_StoreScaledXY(*(undefined4 *)(iVar3 + 0x1118),*(undefined4 *)(iVar3 + 0x111c));
      CSimpleTop_ArmResizeAnchor(piVar5,3,0,0,8);
    }
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 4))();
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar5 + 4))();
    luaL_error(param_1,s_Frame__s_is_not_resizable_00879828,uVar4);
    return 0;
  }
  luaL_error(param_1,s_Frame__s_is_not_resizable_00879828,s_<unnamed>_0084c7f0);
  return 0;
}

