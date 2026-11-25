
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GameTooltip_SetOwner(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar3 = DAT_00c0d414;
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
  piVar5[0x34] = 0;
  (**(code **)(*piVar5 + 0x84))();
  lua_pushnumber(0,0);
  luaV_gettable_ReplaceSlot();
  iVar3 = lua_touserdata();
  Lua_lua_settop();
  if (iVar3 != 0) {
    local_8 = 0;
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 != 0) {
      uVar4 = lua_tostring_Index2adr();
      iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_LEFT_00855144,0x7fffffff);
      if (iVar2 == 0) {
        local_8 = 0;
      }
      else {
        iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_RIGHT_00855134,0x7fffffff);
        if (iVar2 == 0) {
          local_8 = 1;
        }
        else {
          iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_BOTTOMRIGHT_00855120,0x7fffffff);
          if (iVar2 == 0) {
            local_8 = 3;
          }
          else {
            iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_BOTTOMLEFT_0085510c,0x7fffffff);
            if (iVar2 == 0) {
              local_8 = 2;
            }
            else {
              iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_TOPRIGHT_008550fc,0x7fffffff);
              if (iVar2 == 0) {
                local_8 = 5;
              }
              else {
                iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_TOPLEFT_008550ec,0x7fffffff);
                if (iVar2 == 0) {
                  local_8 = 4;
                }
                else {
                  iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_CURSOR_008550dc,0x7fffffff);
                  if (iVar2 == 0) {
                    local_8 = 6;
                  }
                  else {
                    iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_NONE_008550d0,0x7fffffff);
                    if (iVar2 == 0) {
                      local_8 = 7;
                    }
                    else {
                      iVar2 = SStr_CmpNI(uVar4,s_ANCHOR_PRESERVE_008550c0,0x7fffffff);
                      if (iVar2 == 0) {
                        local_8 = 8;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_10 = 0.0;
    local_c = 0.0;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      fVar6 = (float10)lua_tonumber();
      fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar6 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar6 / (fVar7 * (float10)_DAT_007ffd68)
                                           ));
      local_10 = (float)fVar6;
    }
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      fVar6 = (float10)lua_tonumber();
      fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar6 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar6 / (fVar7 * (float10)_DAT_007ffd68)
                                           ));
      local_c = (float)fVar6;
    }
    GameTooltip_ApplyOwnerAnchor(iVar3 + 0x24,local_8,local_10,local_c);
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 4))();
  if (iVar3 == 0) {
    luaL_error(param_1,s__s_SetOwner____Couldn_t_find__th_00855150,s_<unnamed>_0084c7f0);
    return 0;
  }
  uVar4 = (**(code **)(*piVar5 + 4))();
  luaL_error(param_1,s__s_SetOwner____Couldn_t_find__th_00855150,uVar4);
  return 0;
}

