
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_GetHeight(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int *piVar4;
  float10 fVar5;
  undefined8 uVar6;
  
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c3c;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      uVar6 = CONCAT44(unaff_EBX,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_007a20bb;
      uVar6 = CONCAT44(unaff_EBX,s_Wrong_object_type_for_member_fun_00847e98);
    }
  }
  else {
    uVar6 = CONCAT44(unaff_EBX,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  luaL_error(param_1,uVar6);
  piVar4 = (int *)0x0;
LAB_007a20bb:
  fVar5 = (float10)(**(code **)(piVar4[9] + 0x20))();
  if (fVar5 == (float10)DAT_007ffd74) {
    iVar3 = CLayoutFrame_TestFlag4();
    if (iVar3 != 0) {
      CLayoutFrame_RefreshOrDefer();
    }
    CLayoutFrame_CopyCachedRect();
  }
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  return 1;
}

