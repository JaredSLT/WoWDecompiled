
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Texture_SetGradientAlpha(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  char *pcVar12;
  undefined4 local_24;
  undefined4 local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar8 = DAT_00cf4cdc;
  iVar7 = Lua_TypeFromIndex2adr();
  if (iVar7 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar10 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar10 == (int *)0x0) {
      pcVar12 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar10 + 0x10))(iVar8);
      if (cVar1 != '\0') goto LAB_0079b20b;
      pcVar12 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar12 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar12);
  piVar10 = (int *)0x0;
LAB_0079b20b:
  local_8 = piVar10;
  iVar8 = Lua_TypeTagIs3Or4();
  if (iVar8 != 0) {
    lua_tostring_Index2adr();
    iVar8 = FrameXML_LookupOrientation();
    if (iVar8 != 0) {
      local_1c = 0;
      local_18 = 0;
      fVar11 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar11) {
        if ((float10)_DAT_007ff9d8 <= fVar11) {
          local_c = 1.0;
        }
        else {
          local_c = (float)fVar11;
        }
      }
      else {
        local_c = 0.0;
      }
      fVar11 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar11) {
        if ((float10)_DAT_007ff9d8 <= fVar11) {
          local_10 = 1.0;
        }
        else {
          local_10 = (float)fVar11;
        }
      }
      else {
        local_10 = 0.0;
      }
      fVar11 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar11) {
        if ((float10)_DAT_007ff9d8 <= fVar11) {
          local_14 = 1.0;
        }
        else {
          local_14 = (float)fVar11;
        }
      }
      else {
        local_14 = 0.0;
      }
      iVar8 = lua_isnumber();
      if (iVar8 != 0) {
        lua_tonumber();
      }
      uVar2 = TheTruncateItCalls();
      uVar3 = TheTruncateItCalls();
      uVar4 = TheTruncateItCalls();
      uVar5 = TheTruncateItCalls();
      local_1c = CONCAT31(CONCAT21(CONCAT11(uVar2,uVar3),uVar4),uVar5);
      fVar11 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar11) {
        if ((float10)_DAT_007ff9d8 <= fVar11) {
          local_14 = 1.0;
        }
        else {
          local_14 = (float)fVar11;
        }
      }
      else {
        local_14 = 0.0;
      }
      fVar11 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar11) {
        if ((float10)_DAT_007ff9d8 <= fVar11) {
          local_10 = 1.0;
        }
        else {
          local_10 = (float)fVar11;
        }
      }
      else {
        local_10 = 0.0;
      }
      fVar11 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar11) {
        if (fVar11 < (float10)_DAT_007ff9d8) {
          local_c = (float)fVar11;
        }
        else {
          local_c = 1.0;
        }
      }
      else {
        local_c = 0.0;
      }
      iVar8 = lua_isnumber();
      if (iVar8 != 0) {
        lua_tonumber();
      }
      uVar2 = TheTruncateItCalls();
      uVar3 = TheTruncateItCalls();
      uVar9 = TheTruncateItCalls();
      bVar6 = TheTruncateItCalls();
      local_18 = ((uint)CONCAT11(uVar2,uVar3) << 8 | uVar9 & 0xff) << 8 | (uint)bVar6;
      CSimpleTexture_SetGradientFourVerts(local_24,&local_1c,&local_18);
      return 0;
    }
  }
  iVar8 = (**(code **)(*piVar10 + 4))();
  if (iVar8 == 0) {
    pcVar12 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar12 = (char *)(**(code **)(*piVar10 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetGradientAlpha__orie_0087c4c0,pcVar12);
  return 0;
}

