
undefined4 __fastcall Texture_SetTexCoord(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  char *pcVar9;
  float local_28 [8];
  int *local_8;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf4cdc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      local_8 = piVar3;
      if (cVar1 != '\0') goto LAB_0079bf56;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
    luaL_error(param_1,pcVar9);
    local_8 = (int *)0x0;
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    local_8 = (int *)0x0;
  }
LAB_0079bf56:
  piVar3 = local_8;
  iVar4 = Lua_lua_gettop();
  if (iVar4 == 5) {
    local_28[4] = 0.0;
    local_28[5] = 0.0;
    local_28[6] = 0.0;
    local_28[7] = 0.0;
    fVar8 = (float10)lua_tonumber();
    local_28[5] = (float)fVar8;
    fVar8 = (float10)lua_tonumber();
    local_28[7] = (float)fVar8;
    fVar8 = (float10)lua_tonumber();
    local_28[4] = (float)fVar8;
    fVar8 = (float10)lua_tonumber();
    local_28[6] = (float)fVar8;
    CSimpleTexture_ExpandRectToQuad(local_28 + 4);
    return 0;
  }
  if (iVar4 == 9) {
    pfVar6 = local_28;
    iVar4 = 4;
    uVar7 = 0;
    do {
      *pfVar6 = 0.0;
      pfVar6[1] = 0.0;
      pfVar6 = pfVar6 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    do {
      fVar8 = (float10)lua_tonumber();
      local_28[uVar7 * 2] = (float)fVar8;
      fVar8 = (float10)lua_tonumber();
      local_28[uVar7 * 2 + 1] = (float)fVar8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    CSimpleTexture_CopyEightToQuad(local_28);
    return 0;
  }
  iVar4 = (**(code **)(*piVar3 + 4))();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage___s_SetTexCoord_minX__maxX_0087c538,s_<unnamed>_0084c7f0);
    return 0;
  }
  uVar5 = (**(code **)(*piVar3 + 4))();
  luaL_error(param_1,s_Usage___s_SetTexCoord_minX__maxX_0087c538,uVar5);
  return 0;
}

