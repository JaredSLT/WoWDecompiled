
undefined4 __fastcall CSimpleFrameScript_CreateTexture(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined **local_24;
  undefined4 local_20;
  undefined4 **local_1c;
  uint local_18;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;
  int *local_8;
  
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
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      local_8 = piVar3;
      if (cVar1 != '\0') goto LAB_00773ab5;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  local_8 = (int *)0x0;
LAB_00773ab5:
  iVar2 = 0;
  local_10 = (char *)0x0;
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 != 0) {
    local_10 = (char *)lua_tostring_Index2adr();
  }
  local_c = 2;
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 != 0) {
    lua_tostring_Index2adr();
    FrameXML_LookupDrawLayer();
  }
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 4) {
    uVar5 = lua_tostring_Index2adr();
    iVar2 = JenkinsBucketLookupReturn6();
    piVar3 = local_8;
    if (iVar2 == 0) {
      iVar4 = (**(code **)(*local_8 + 4))();
      if (iVar4 == 0) {
        pcVar6 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar6 = (char *)(**(code **)(*piVar3 + 4))();
      }
      luaL_error(param_1,s__s_CreateTexture____Couldn_t_fin_00879544,pcVar6,uVar5);
      return 0;
    }
  }
  iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = CSimpleTexture_ConstructFullQuad(local_8,local_c,1);
  }
  if ((local_10 != (char *)0x0) && (*local_10 != '\0')) {
    CScriptRegion_SetName(local_10);
  }
  if (iVar2 != 0) {
    local_18 = (uint)&local_1c | 1;
    local_1c = &local_1c;
    local_20 = 8;
    local_14 = 0;
    local_24 = &PTR_FUN_007ffa10;
    CSimpleTexture_LoadXmlName(iVar2,&local_24);
    (**(code **)(*(int *)(iVar4 + 0x24) + 8))(iVar2,&local_24);
    CLayoutFrame_SetAllPointsWhenUnset(iVar2,&local_24);
    CStatus_Dtor_UnlinkList();
  }
  if (*(int *)(iVar4 + 4) == 0) {
    FrameScript_CreateFramescriptMeta(0);
  }
  luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(iVar4 + 8));
  return 1;
}

