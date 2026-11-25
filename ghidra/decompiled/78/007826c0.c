
undefined4 __fastcall Button_Click(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (DAT_00cf4d88 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4d88 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4d88;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar5 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar3);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar5 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar5 = (int *)0x0;
  }
  uVar6 = 1;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    pcVar4 = (char *)lua_tostring_Index2adr();
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      iVar3 = SStr_CmpNI(pcVar4,s_LeftButton_00878864,0x7fffffff);
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 0x94))(1,1);
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_MiddleButton_00878854,0x7fffffff);
      if (iVar3 != 0) {
        iVar3 = SStr_CmpNI(pcVar4,s_RightButton_00878848,0x7fffffff);
        (**(code **)(*piVar5 + 0x94))((-(uint)(iVar3 != 0) & 0xfffffffc) + 4,1);
        return 0;
      }
      (**(code **)(*piVar5 + 0x94))(2,1);
      return 0;
    }
    uVar6 = 0;
  }
  (**(code **)(*piVar5 + 0x94))(uVar6,1);
  return 0;
}

