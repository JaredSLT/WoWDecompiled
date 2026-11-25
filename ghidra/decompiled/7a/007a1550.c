
undefined4 __fastcall FrameScript_SetParent(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf0c3c;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar9 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar9 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
      goto LAB_007a15ce;
    }
    cVar2 = (**(code **)(*piVar9 + 0x10))(iVar4);
    if (cVar2 == '\0') {
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
      goto LAB_007a15ce;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
LAB_007a15ce:
    luaL_error(param_1,pcVar10);
    piVar9 = (int *)0x0;
  }
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 0) {
    (**(code **)(*piVar9 + 0x14))(0);
    return 0;
  }
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 == 0) {
    iVar4 = Lua_TypeFromIndex2adr();
    if (iVar4 != 5) goto LAB_007a173f;
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      iVar4 = (**(code **)(*piVar9 + 4))();
      if (iVar4 == 0) {
        luaL_error(param_1,s__s_SetParent____Couldn_t_find__t_0087cbb4,s_<unnamed>_0084c7f0);
        return 0;
      }
      uVar6 = (**(code **)(*piVar9 + 4))();
      luaL_error(param_1,s__s_SetParent____Couldn_t_find__t_0087cbb4,uVar6);
      return 0;
    }
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    cVar2 = (**(code **)(*piVar5 + 0x10))(DAT_00cf0c10);
    if (cVar2 == '\0') {
      iVar4 = (**(code **)(*piVar9 + 4))();
      if (iVar4 == 0) {
        luaL_error(param_1,s__s_SetParent____Wrong_parent_obj_0087cb78,s_<unnamed>_0084c7f0);
        return 0;
      }
      uVar6 = (**(code **)(*piVar9 + 4))();
      luaL_error(param_1,s__s_SetParent____Wrong_parent_obj_0087cb78,uVar6);
      return 0;
    }
  }
  else {
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    lua_tostring_Index2adr();
    piVar5 = (int *)FrameScript_UserdataFromTableIfV10();
  }
  piVar7 = piVar5;
  if (piVar5 != (int *)0x0) {
    do {
      if (piVar7 == piVar9) {
        iVar4 = (**(code **)(*piVar5 + 4))();
        if (iVar4 == 0) {
          pcVar10 = s_<unnamed>_0084c7f0;
        }
        else {
          pcVar10 = (char *)(**(code **)(*piVar5 + 4))();
        }
        iVar4 = (**(code **)(*piVar9 + 4))();
        if (iVar4 == 0) {
          pcVar8 = s_<unnamed>_0084c7f0;
        }
        else {
          pcVar8 = (char *)(**(code **)(*piVar9 + 4))();
        }
        luaL_error(param_1,s__s_SetParent____Would_create_a_l_0087cb14,pcVar8,pcVar10);
        return 0;
      }
      piVar1 = piVar7 + 0x27;
      piVar7 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    (**(code **)(*piVar9 + 0x14))(piVar5);
    return 0;
  }
LAB_007a173f:
  iVar4 = (**(code **)(*piVar9 + 4))();
  if (iVar4 == 0) {
    pcVar10 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar10 = (char *)(**(code **)(*piVar9 + 4))();
  }
  uVar6 = lua_tostring_Index2adr();
  luaL_error(param_1,s__s_SetParent____Couldn_t_find_re_0087cb48,pcVar10,uVar6);
  return 0;
}

