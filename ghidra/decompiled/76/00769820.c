
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFrame_LoadXML(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = param_1;
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_inherits_00871110);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = JenkinsBucketLookupReturn6();
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 0xc))(param_3,1,s_Couldn_t_find_inherited_node___s_008786a8,pcVar1);
    }
    else {
      (**(code **)(*param_1 + 8))(iVar2,param_3);
    }
  }
  CLayoutFrame_LoadSizeAndAnchors(param_2,param_3);
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_hidden_00846f1c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = FrameXML_ParseBool();
    if (iVar2 == 0) {
      param_1[0x2b] = 1;
      (**(code **)(param_1[-9] + 0x88))();
    }
    else {
      param_1[0x2b] = 0;
      (**(code **)(param_1[-9] + 0x84))();
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_toplevel_0087869c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar3 = FrameXML_ParseBool();
    CSimpleFrame_SetFlagMaskB4(1,uVar3);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_movable_00878694);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar3 = FrameXML_ParseBool();
    CSimpleFrame_SetFlagMaskB4(0x100,uVar3);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_resizable_00878688);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar3 = FrameXML_ParseBool();
    CSimpleFrame_SetFlagMaskB4(0x200,uVar3);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_frameStrata_0087867c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = FrameXML_LookupFrameStrata();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1[-9] + 4))();
      if (iVar2 == 0) {
        pcVar4 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar4 = (char *)(**(code **)(param_1[-9] + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Frame__s__Unknown_frame_strata____00878658,pcVar4,pcVar1);
    }
    else {
      CSimpleFrame_SetStrataC0(local_c);
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_frameLevel_0087864c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = SStr_AtoiSigned(pcVar1);
    if (iVar2 < 1) {
      iVar2 = (**(code **)(param_1[-9] + 4))();
      if (iVar2 == 0) {
        pcVar4 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar4 = (char *)(**(code **)(param_1[-9] + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Frame__s__Unknown_frame_level____00878628,pcVar4,pcVar1);
    }
    else {
      CSimpleFrame_SetLevelC4(iVar2,0);
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_alpha_00873fe8);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    fVar7 = (float10)SStr_ParseFloat10(pcVar1);
    if ((((float10)_DAT_007ff9d8 <= fVar7) ||
        (fVar7 = (float10)SStr_ParseFloat10(pcVar1), (float10)DAT_007ffd74 < fVar7)) &&
       (fVar7 = (float10)SStr_ParseFloat10(pcVar1), fVar7 < (float10)_DAT_007ff9d8)) {
      SStr_ParseFloat10(pcVar1);
    }
    iVar2 = param_1[-9];
    uVar3 = TheTruncateItCalls();
    (**(code **)(iVar2 + 0x28))(uVar3);
    param_1 = local_8;
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_enableMouse_0087861c);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iVar2 = FrameXML_ParseBool(), iVar2 != 0)) {
    CSimpleFrame_EnableInputBit(2,0xffffffff);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_enableKeyboard_0087860c);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iVar2 = FrameXML_ParseBool(), iVar2 != 0)) {
    CSimpleFrame_EnableInputBit(1,0xffffffff);
    CSimpleFrame_EnableInputBit(0,0xffffffff);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_clampedToScreen_008785fc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar3 = FrameXML_ParseBool();
    CLayoutFrame_SetFlag10(uVar3);
  }
  for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_TitleRegion_008785f0,0x7fffffff);
    if (iVar5 == 0) {
      piVar6 = (int *)SMem3_AllocThenZeroIfFlag8(0xa0,s_E__build_buildWoW_ENGINE_Source__008785b8,0xda,0);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        Vftable811f4c_ConstructWithLayout();
        *piVar6 = (int)&PTR_FUN_0081c554;
        piVar6[9] = (int)&PTR_FUN_0081c528;
      }
      (**(code **)(*piVar6 + 0x14))(param_1 + -9);
      (**(code **)(piVar6[9] + 8))(iVar2,param_3);
      param_1[0x21] = (int)piVar6;
      CLayoutFrame_SetDeferBit2(param_1[0xf] & 2);
      param_1 = local_8;
    }
    else {
      iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_ResizeBounds_008785a8,0x7fffffff);
      if (iVar5 == 0) {
        local_28 = iVar5;
        local_24 = iVar5;
        local_20 = iVar5;
        local_1c = iVar5;
        iVar5 = StrCmpWalkListReturnNode(s_minResize_0087859c);
        if (iVar5 != 0) {
          FrameXML_ParseDimension(&local_28,param_3);
        }
        iVar5 = StrCmpWalkListReturnNode(s_maxResize_00878590);
        if (iVar5 != 0) {
          FrameXML_ParseDimension(&local_20,param_3);
        }
        param_1[0x17] = local_28;
        param_1[0x18] = local_24;
        param_1[0x19] = local_20;
        param_1[0x1a] = local_1c;
      }
      else {
        iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_Backdrop_00878584,0x7fffffff);
        if (iVar5 == 0) {
          iVar5 = SMem3_AllocThenZeroIfFlag8(0x68,s_E__build_buildWoW_ENGINE_Source__008785b8,0xf0,0);
          if (iVar5 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = ZeroKey_CtorTwoRepsStoreMinus1();
          }
          Backdrop_LoadXmlNode(iVar2,param_3);
          CSimpleFrame_ReplaceBackdrop(uVar3);
        }
        else {
          iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_HitRectInsets_00878574,0x7fffffff);
          if (iVar5 == 0) {
            iVar5 = FrameXML_ParseInset(&local_14,&local_10,&local_c,param_3);
            if (iVar5 != 0) {
              CSimpleFrame_SetHitRectInsets(local_18,local_14,local_10,local_c);
            }
          }
          else {
            iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_Layers_0087856c,0x7fffffff);
            if (iVar5 == 0) {
              CSimpleFrame_LoadLayers(iVar2,param_3);
            }
            else {
              iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_Scripts_00878564,0x7fffffff);
              if (iVar5 == 0) {
                CSimpleFrame_LoadScripts(iVar2,param_3);
              }
            }
          }
        }
      }
    }
  }
  return;
}

