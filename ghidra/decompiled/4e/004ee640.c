
undefined4 __fastcall Minimap_SetIconTexture(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 **local_14;
  uint local_10;
  int local_c;
  
  if (DAT_00bc8290 == 0) {
    DAT_00bc8290 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00bc8290;
  }
  iVar3 = DAT_00bc8290;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar6 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_004ee6cb;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_004ee6cb:
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    local_14 = &local_14;
    local_10 = (uint)&local_14 | 1;
    local_c = 0;
    if (DAT_00bc827c != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    puVar5 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    uVar4 = *puVar5;
    uVar9 = 1;
    uVar8 = 0;
    lua_tostring_Index2adr(uVar4,0,1);
    DAT_00bc827c = Texture_LoadTgaOrBlp(uVar4,uVar8,uVar9);
    if (1 < local_c) {
      iVar3 = (**(code **)(*piVar6 + 4))();
      if (iVar3 == 0) {
        pcVar7 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
      }
      uVar4 = lua_tostring_Index2adr();
      luaL_error(param_1,s__s_SetIconTexture____Couldn_t_lo_0084c820,pcVar7,uVar4);
    }
    CStatus_Dtor_UnlinkList();
    return 0;
  }
  iVar3 = (**(code **)(*piVar6 + 4))();
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar6 + 4))();
    luaL_error(param_1,s_Usage___s_SetIconTexture__file___0084c850,uVar4);
    return 0;
  }
  luaL_error(param_1,s_Usage___s_SetIconTexture__file___0084c850,s_<unnamed>_0084c7f0);
  return 0;
}

