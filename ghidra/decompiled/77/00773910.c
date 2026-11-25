
undefined4 __fastcall CSimpleFrameScript_CreateTitleRegion(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf0c10;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar5 + 0x10))(iVar1);
      if (cVar2 != '\0') goto LAB_00773995;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_00773995:
  piVar4 = (int *)piVar5[0x2a];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)SMem3_AllocThenZeroIfFlag8(0xa0,s_E__build_buildWoW_ENGINE_Source__00879504,0x31,0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      Vftable811f4c_ConstructWithLayout();
      *piVar4 = (int)&PTR_FUN_0081c554;
      piVar4[9] = (int)&PTR_FUN_0081c528;
    }
    (**(code **)(*piVar4 + 0x14))(piVar5);
    piVar5[0x2a] = (int)piVar4;
    CLayoutFrame_SetDeferBit2(piVar5[0x18] & 2);
  }
  else {
    thunk_CLayoutFrame_ReleaseAnchors();
  }
  if (piVar4[1] == 0) {
    FrameScript_CreateFramescriptMeta(0);
  }
  luaH_getnum_CopyFourAdvanceTop(piVar4[2]);
  return 1;
}

