
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Texture_SetGradient(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  float10 fVar9;
  char *pcVar10;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar5 = DAT_00cf4cdc;
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar8 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar8 + 0x10))(iVar5);
      if (cVar1 != '\0') goto LAB_0079aebb;
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar10);
  piVar8 = (int *)0x0;
LAB_0079aebb:
  local_8 = piVar8;
  iVar5 = Lua_TypeTagIs3Or4();
  if (iVar5 != 0) {
    lua_tostring_Index2adr();
    iVar5 = FrameXML_LookupOrientation();
    if (iVar5 != 0) {
      local_18 = 0;
      local_14 = 0;
      fVar9 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar9) {
        if ((float10)_DAT_007ff9d8 <= fVar9) {
          local_c = 1.0;
        }
        else {
          local_c = (float)fVar9;
        }
      }
      else {
        local_c = 0.0;
      }
      fVar9 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar9) {
        if ((float10)_DAT_007ff9d8 <= fVar9) {
          local_10 = 1.0;
        }
        else {
          local_10 = (float)fVar9;
        }
      }
      else {
        local_10 = 0.0;
      }
      lua_tonumber();
      uVar6 = TheTruncateItCalls();
      bVar2 = TheTruncateItCalls();
      bVar3 = TheTruncateItCalls();
      local_18 = ((uVar6 & 0xff | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)bVar3;
      fVar9 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar9) {
        if ((float10)_DAT_007ff9d8 <= fVar9) {
          local_10 = 1.0;
        }
        else {
          local_10 = (float)fVar9;
        }
      }
      else {
        local_10 = 0.0;
      }
      fVar9 = (float10)lua_tonumber();
      if ((float10)DAT_007ffd74 <= fVar9) {
        if (fVar9 < (float10)_DAT_007ff9d8) {
          local_c = (float)fVar9;
        }
        else {
          local_c = 1.0;
        }
      }
      else {
        local_c = 0.0;
      }
      lua_tonumber();
      uVar6 = TheTruncateItCalls();
      uVar7 = TheTruncateItCalls();
      bVar2 = TheTruncateItCalls();
      local_14 = ((uVar6 & 0xff | 0xffffff00) << 8 | uVar7 & 0xff) << 8 | (uint)bVar2;
      CSimpleTexture_SetGradientFourVerts(local_1c,&local_18,&local_14);
      return 0;
    }
  }
  iVar5 = (**(code **)(*piVar8 + 4))();
  if (iVar5 == 0) {
    pcVar10 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar10 = (char *)(**(code **)(*piVar8 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetGradient__orientati_0087c470,pcVar10);
  return 0;
}

