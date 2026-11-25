
undefined4 __fastcall CSimpleFrameScript_SetScript(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar7 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar7 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
      goto LAB_0077494a;
    }
    cVar1 = (**(code **)(*piVar7 + 0x10))(iVar3);
    if (cVar1 == '\0') {
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
      goto LAB_0077494a;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
LAB_0077494a:
    luaL_error(param_1,pcVar8);
    piVar7 = (int *)0x0;
  }
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    iVar3 = Lua_TypeFromIndex2adr();
    if (iVar3 != 6) {
      iVar3 = Lua_TypeFromIndex2adr();
      if (iVar3 != 0) goto LAB_00774a12;
    }
    iVar3 = *piVar7;
    uVar4 = lua_tostring_Index2adr();
    puVar5 = (uint *)(**(code **)(iVar3 + 0xc))(uVar4);
    if (puVar5 == (uint *)0x0) {
      iVar3 = (**(code **)(*piVar7 + 4))();
      if (iVar3 == 0) {
        pcVar8 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar8 = (char *)(**(code **)(*piVar7 + 4))();
      }
      uVar4 = lua_tostring_Index2adr();
      luaL_error(param_1,s__s_doesn_t_have_a___s__script_00879678,pcVar8,uVar4);
      return 0;
    }
    FrameScript_RawsetiTwiceIfArgNonzero(puVar5);
    uVar6 = luaL_ref_FreeList1();
    *puVar5 = ((int)uVar6 < 1) - 1 & uVar6;
    puVar5[1] = DAT_00ceeac0;
    return 0;
  }
LAB_00774a12:
  iVar3 = (**(code **)(*piVar7 + 4))();
  if (iVar3 == 0) {
    pcVar8 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar8 = (char *)(**(code **)(*piVar7 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetScript__type___func_008796b4,pcVar8);
  return 0;
}

