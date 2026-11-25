
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleMessageScrollFrame_ScriptAddMessage(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  float10 fVar9;
  char *pcVar10;
  uint local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00cf4f2c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4f2c = DAT_00ceef6c;
  }
  iVar6 = DAT_00cf4f2c;
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar6);
      local_8 = piVar5;
      if (cVar1 != '\0') goto LAB_00792995;
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar10);
  local_8 = (int *)0x0;
LAB_00792995:
  iVar6 = Lua_TypeTagIs3Or4();
  if (iVar6 != 0) {
    pcVar10 = (char *)lua_tostring_Index2adr();
    uVar8 = 0;
    if ((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) {
      local_14 = 0;
      iVar6 = lua_isnumber();
      if ((iVar6 == 0) ||
         ((iVar6 = lua_isnumber(), iVar6 == 0 || (iVar6 = lua_isnumber(), iVar6 == 0)))) {
        local_14 = *(uint *)(local_8[0xd7] + 0x58);
        iVar6 = lua_isnumber();
        if (iVar6 != 0) {
          lua_tonumber();
          uVar8 = TheTruncateItCalls();
        }
      }
      else {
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
        uVar7 = TheTruncateItCalls();
        bVar2 = TheTruncateItCalls();
        bVar3 = TheTruncateItCalls();
        local_14 = ((uVar7 & 0xff | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)bVar3;
        iVar6 = lua_isnumber();
        if (iVar6 == 0) {
          uVar8 = 0;
        }
        else {
          lua_tonumber();
          uVar8 = TheTruncateItCalls();
        }
      }
      CSimpleMessageScrollFrame_AddMessage(pcVar10,&local_14,uVar8);
    }
  }
  return 0;
}

