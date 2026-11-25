
undefined4 __fastcall FrameScript_RegisterForDrag(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint local_c;
  int *local_8;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    local_8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (local_8 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*local_8 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00776df5;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
  local_8 = (int *)0x0;
LAB_00776df5:
  local_c = 0;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    local_8[0x3f] = 0;
    return 0;
  }
  do {
    pcVar5 = (char *)lua_tostring_Index2adr();
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uVar4 = 0;
    }
    else {
      iVar3 = SStr_CmpNI(pcVar5,s_LeftButton_00878864,0x7fffffff);
      if (iVar3 == 0) {
        uVar4 = 1;
      }
      else {
        iVar3 = SStr_CmpNI(pcVar5,s_MiddleButton_00878854,0x7fffffff);
        if (iVar3 == 0) {
          uVar4 = 2;
        }
        else {
          iVar3 = SStr_CmpNI(pcVar5,s_RightButton_00878848,0x7fffffff);
          uVar4 = (-(uint)(iVar3 != 0) & 0xfffffffc) + 4;
        }
      }
    }
    local_c = local_c | uVar4;
    iVar3 = Lua_TypeTagIs3Or4();
  } while (iVar3 != 0);
  local_8[0x3f] = local_c;
  return 0;
}

