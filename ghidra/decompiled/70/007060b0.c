
undefined4 __fastcall CreateFrame(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined **local_30;
  undefined4 local_2c;
  undefined4 ***local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = Lua_TypeTagIs3Or4();
  if ((iVar2 == 0) ||
     (((iVar2 = Lua_TypeFromIndex2adr(), iVar2 != -1 && (iVar2 = Lua_TypeFromIndex2adr(), iVar2 != 0)) &&
      (iVar2 = Lua_TypeFromIndex2adr(), iVar2 != 5)))) {
    pcVar5 = s_Usage__CreateFrame__frameType____00872f60;
  }
  else {
    piVar4 = (int *)0x0;
    local_14 = lua_tostring_Index2adr();
    local_1c = lua_tostring_Index2adr();
    iVar2 = lua_tostring_Index2adr();
    local_18 = iVar2;
    iVar3 = Lua_TypeFromIndex2adr();
    if (iVar3 != 5) {
LAB_007061bf:
      iVar3 = Lua_TypeFromIndex2adr();
      if (iVar3 == 4) {
        iVar2 = lua_tostring_Index2adr();
        iVar3 = JenkinsBucketLookupReturn6();
        if (iVar3 == 0) {
          luaL_error(param_1,s_CreateFrame____Couldn_t_find_inh_00872fd0,iVar2);
          ExceptionList = local_10;
          return 0;
        }
      }
      XMLTree_InitNode(0,local_14);
      local_8 = 0;
      if (local_1c != 0) {
        XMLTree_SetAttribute(&DAT_00838090,local_1c);
      }
      if (piVar4 != (int *)0x0) {
        XMLTree_SetAttribute(s_parent_0087111c,&DAT_00882748);
      }
      if (iVar2 != 0) {
        XMLTree_SetAttribute(s_inherits_00871110,iVar2);
      }
      local_28 = &local_28;
      local_24 = (uint)&local_28 | 1;
      local_2c = 8;
      local_20 = 0;
      local_30 = &PTR_FUN_007ffa10;
      local_8._0_1_ = 1;
      iVar2 = FrameXML_CreateNamedFrame(&local_30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) == 0) {
          FrameScript_CreateFramescriptMeta(0);
        }
        luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(iVar2 + 8));
        local_8 = (uint)local_8._1_3_ << 8;
        CStatus_Dtor_UnlinkList();
        local_8 = 0xffffffff;
        XMLTree_FreeNode();
        ExceptionList = local_10;
        return 1;
      }
      luaL_error(param_1,s_CreateFrame__Unknown_frame_type___00872fa8,local_14);
      local_8 = (uint)local_8._1_3_ << 8;
      CStatus_Dtor_UnlinkList();
      local_8 = 0xffffffff;
      XMLTree_FreeNode();
      ExceptionList = local_10;
      return 0;
    }
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar5 = s_CreateFrame__Couldn_t_find__this_0087303c;
    }
    else {
      if (DAT_00cf0c10 == 0) {
        DAT_00ceef6c = DAT_00ceef6c + 1;
        DAT_00cf0c10 = DAT_00ceef6c;
      }
      cVar1 = (**(code **)(*piVar4 + 0x10))(DAT_00cf0c10);
      iVar2 = local_18;
      if (cVar1 != '\0') goto LAB_007061bf;
      pcVar5 = s_CreateFrame__Wrong_parent_object_00873004;
    }
  }
  luaL_error(param_1,pcVar5);
  ExceptionList = local_10;
  return 0;
}

