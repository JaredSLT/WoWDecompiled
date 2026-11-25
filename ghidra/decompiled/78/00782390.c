
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Button_GetTextHeight(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  float10 fVar5;
  undefined8 uVar6;
  
  if (DAT_00cf4d88 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4d88 = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf4d88;
  uVar6 = CONCAT44(unaff_EBX,unaff_EDI);
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata(uVar6);
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar4 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar4 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar4 = (int *)0x0;
  }
  if (piVar4[0xce] != 0) {
    (**(code **)(*(int *)(piVar4[0xce] + 0x24) + 0x20))();
  }
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  return 1;
}

