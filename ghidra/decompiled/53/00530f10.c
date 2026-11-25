
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GameTooltip_SetExtraWidth(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  char *pcVar7;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar1 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 != '\0') goto LAB_00530f99;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
LAB_00530f99:
  fVar5 = (float10)lua_tonumber();
  fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar5 / (fVar6 * (float10)_DAT_007ffd68)));
  GameTooltip_StoreExtraWidthAt3bc((float)fVar5);
  return 0;
}

