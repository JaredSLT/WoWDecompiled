
undefined4 __thiscall UIBindings_SetKey(int param_1,int param_2,undefined *param_3,char *param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  
  iVar4 = Player_C_CheckActionMode();
  if (iVar4 == 0) {
    return 0;
  }
  if (param_3 == (undefined *)0x0) {
    return 0;
  }
  iVar4 = SStr_CmpNI(param_3,s_LEFTBRACKET_0084705c,0x7fffffff);
  if (iVar4 == 0) {
    DAT_00b71294 = 0x5b;
  }
  else {
    iVar4 = SStr_CmpNI(param_3,s_RIGHTBRACKET_0084704c,0x7fffffff);
    if (iVar4 == 0) {
      DAT_00b71294 = 0x5d;
    }
    else {
      iVar4 = SStr_CmpNI(param_3,s_SLASH_00847044,0x7fffffff);
      if (iVar4 == 0) {
        DAT_00b71294 = 0x2f;
      }
      else {
        iVar4 = SStr_CmpNI(param_3,s_BACKSLASH_00847038,0x7fffffff);
        if (iVar4 == 0) {
          DAT_00b71294 = 0x5c;
        }
        else {
          iVar4 = SStr_CmpNI(param_3,s_SEMICOLON_0084702c,0x7fffffff);
          if (iVar4 == 0) {
            DAT_00b71294 = 0x3b;
          }
          else {
            iVar4 = SStr_CmpNI(param_3,s_APOSTROPHE_00847020,0x7fffffff);
            if (iVar4 == 0) {
              DAT_00b71294 = 0x27;
            }
            else {
              iVar4 = SStr_CmpNI(param_3,s_COMMA_00847018,0x7fffffff);
              if (iVar4 == 0) {
                DAT_00b71294 = 0x2c;
              }
              else {
                iVar4 = SStr_CmpNI(param_3,s_PERIOD_00847010,0x7fffffff);
                if (iVar4 == 0) {
                  DAT_00b71294 = 0x2e;
                }
                else {
                  iVar4 = SStr_CmpNI(param_3,s_TILDE_00847008,0x7fffffff);
                  if (iVar4 == 0) {
                    DAT_00b71294 = 0x60;
                  }
                  else {
                    iVar4 = SStr_CmpNI(param_3,&DAT_008422b0,0x7fffffff);
                    if (iVar4 == 0) {
                      DAT_00b71294 = 0x3d;
                    }
                    else {
                      iVar4 = SStr_CmpNI(param_3,s_MINUS_008422a8,0x7fffffff);
                      if (iVar4 != 0) goto LAB_004b761b;
                      DAT_00b71294 = 0x2d;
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
  param_3 = &DAT_00b71294;
LAB_004b761b:
  iVar4 = KeyBinding_MatchToken();
  if (iVar4 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x30 + param_2 * 0x28);
  if (piVar2[9] != -1) {
    uVar5 = SStr_JenkinsHashNorm(param_3);
    puVar8 = *(uint **)(piVar2[7] + 8 + (piVar2[9] & uVar5) * 0xc);
    if ((((uint)puVar8 & 1) != 0) || (puVar8 == (uint *)0x0)) {
      puVar8 = (uint *)0x0;
    }
    for (; (((uint)puVar8 & 1) == 0 && (puVar8 != (uint *)0x0));
        puVar8 = *(uint **)((int)puVar8 + *(int *)(piVar2[7] + (piVar2[9] & uVar5) * 0xc) + 4)) {
      if ((*puVar8 == uVar5) && (iVar4 = SStr_CmpNI(puVar8[5],param_3,0x7fffffff), iVar4 == 0))
      goto LAB_004b7773;
    }
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    uVar5 = SStr_JenkinsHashNorm(param_3);
    if (piVar2[9] == -1) {
      piVar2[9] = 3;
      TSExplicitList_KEYBINDING_SetCount(4);
      uVar6 = 0;
      do {
        UIBindings_RebaseKeybindingList(4);
        uVar6 = uVar6 + 1;
      } while (uVar6 <= (uint)piVar2[9]);
    }
    uVar6 = uVar5 & piVar2[9];
    iVar4 = KEYBINDING_RehashIfChainLong(uVar6);
    if (iVar4 != 0) {
      uVar6 = uVar5 & piVar2[9];
    }
    puVar8 = (uint *)(**(code **)(*piVar2 + 4))(piVar2[7] + uVar6 * 0xc,0,0);
    UIBindings_SpliceKeybindingLink(puVar8,2,0);
    *puVar8 = uVar5;
    puVar3 = (undefined *)puVar8[5];
    if (puVar3 != param_3) {
      if (puVar3 != (undefined *)0x0) {
        SMem3_FreeLockedAlways1(puVar3,s__________storm_h_stpl_h_008362c0,0x8c2,0);
      }
      uVar5 = SStr_Dup(param_3,s__________storm_h_stpl_h_008362c0,0x8c3);
      puVar8[5] = uVar5;
    }
LAB_004b7773:
    if (puVar8[7] != 0) {
      KeyCommand_DecField18IfNameAbove(param_2,puVar8[7],puVar8[6]);
    }
    if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
      if (puVar8[2] != 0) {
        uVar5 = puVar8[1];
        puVar1 = puVar8 + 1;
        if (uVar5 != 0) {
          uVar6 = puVar8[2];
          if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
            puVar7 = (uint *)((int)puVar1 + (uVar6 - *(int *)(uVar5 + 4)));
          }
          else {
            puVar7 = (uint *)(uVar6 & 0xfffffffe);
          }
          *puVar7 = uVar5;
          *(uint *)(*puVar1 + 4) = puVar8[2];
          *puVar1 = 0;
          puVar8[2] = 0;
        }
        uVar5 = puVar8[3];
        puVar1 = puVar8 + 3;
        if (uVar5 != 0) {
          uVar6 = puVar8[4];
          if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
            puVar7 = (uint *)((int)puVar1 + (uVar6 - *(int *)(uVar5 + 4)));
          }
          else {
            puVar7 = (uint *)(uVar6 & 0xfffffffe);
          }
          *puVar7 = uVar5;
          *(uint *)(*puVar1 + 4) = puVar8[4];
          *puVar1 = 0;
          puVar8[4] = 0;
        }
      }
      (**(code **)*piVar2)(puVar8);
    }
    else if ((puVar8[7] == 0) || (iVar4 = SStr_CmpN(puVar8[7],param_4,0x7fffffff), iVar4 != 0)) {
      if (puVar8[7] != 0) {
        SMem3_FreeLockedAlways1(puVar8[7],s_E__build_buildWoW_WoW_Source_Ui__00846e0c,0x255,0);
      }
      uVar5 = KeyCommand_CountMatchingName(param_2,param_4);
      uVar6 = SStr_Dup(param_4,s_E__build_buildWoW_WoW_Source_Ui__00846e0c,599);
      puVar8[6] = uVar5;
      puVar8[7] = uVar6;
      return 1;
    }
  }
  return 1;
}

