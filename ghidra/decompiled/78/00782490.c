
undefined4 __fastcall Button_RegisterForClicks(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint local_c;
  
  if (DAT_00cf4d88 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4d88 = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf4d88;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00782525;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_00782525:
  local_c = 0;
  iVar4 = Lua_TypeTagIs3Or4();
  while (iVar4 != 0) {
    pcVar6 = (char *)lua_tostring_Index2adr();
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
      uVar5 = 0;
    }
    else {
      iVar4 = SStr_CmpNI(pcVar6,s_LeftButtonDown_0087a3b0,0x7fffffff);
      if (iVar4 == 0) {
        uVar5 = 1;
      }
      else {
        iVar4 = SStr_CmpNI(pcVar6,s_LeftButtonUp_0087a3a0,0x7fffffff);
        if (iVar4 == 0) {
          uVar5 = 0x100;
        }
        else {
          iVar4 = SStr_CmpNI(pcVar6,s_MiddleButtonDown_0087a38c,0x7fffffff);
          if (iVar4 == 0) {
            uVar5 = 2;
          }
          else {
            iVar4 = SStr_CmpNI(pcVar6,s_MiddleButtonUp_0087a37c,0x7fffffff);
            if (iVar4 == 0) {
              uVar5 = 0x200;
            }
            else {
              iVar4 = SStr_CmpNI(pcVar6,s_RightButtonDown_0087a36c,0x7fffffff);
              if (iVar4 == 0) {
                uVar5 = 4;
              }
              else {
                iVar4 = SStr_CmpNI(pcVar6,s_RightButtonUp_0087a35c,0x7fffffff);
                if (iVar4 == 0) {
                  uVar5 = 0x400;
                }
                else {
                  iVar4 = SStr_CmpNI(pcVar6,s_Button4Down_0087a350,0x7fffffff);
                  if (iVar4 == 0) {
                    uVar5 = 8;
                  }
                  else {
                    iVar4 = SStr_CmpNI(pcVar6,s_Button4Up_0087a344,0x7fffffff);
                    if (iVar4 == 0) {
                      uVar5 = 0x800;
                    }
                    else {
                      iVar4 = SStr_CmpNI(pcVar6,s_Button5Down_0087a338,0x7fffffff);
                      if (iVar4 == 0) {
                        uVar5 = 0x10;
                      }
                      else {
                        iVar4 = SStr_CmpNI(pcVar6,s_Button5Up_0087a32c,0x7fffffff);
                        uVar5 = (-(uint)(iVar4 != 0) & 0xfffff000) + 0x1000;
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
    local_c = local_c | uVar5;
    iVar4 = Lua_TypeTagIs3Or4();
  }
  CSimpleButton_SetClickMask(local_c);
  return 0;
}

