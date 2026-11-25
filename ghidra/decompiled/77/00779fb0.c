
void __thiscall CSimpleEditBox_LoadXML(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  float10 fVar9;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  pcVar8 = param_2;
  local_8 = param_1;
  CSimpleFrame_LoadXML(param_2,param_3);
  pcVar3 = (char *)StrCmpStride8ReturnValue(&DAT_00864890);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar4 = GatedString_find_or_insert();
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
      if (iVar4 == 0) {
        pcVar5 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar5 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
      }
      param_2 = (char *)*param_3;
      uVar6 = (**(code **)(*(int *)(param_1 + -0x24) + 0x1c))(pcVar5,pcVar3);
      (**(code **)(param_2 + 0xc))(param_3,1,s__s__s__Couldn_t_find_font_object_00879bc8,uVar6);
      param_1 = local_8;
    }
    else {
      CSimpleFontString_BindFontParent(iVar4);
    }
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_letters_00879bc0);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar6 = SStr_AtoiSigned(pcVar3);
    *(undefined4 *)(param_1 + 0x31c) = uVar6;
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_blinkSpeed_00879bb4);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    fVar9 = (float10)SStr_ParseFloat10(pcVar3);
    if (fVar9 <= (float10)DAT_007ffd74) {
      fVar9 = (float10)DAT_007ffd74;
    }
    else {
      fVar9 = (float10)SStr_ParseFloat10(pcVar3);
    }
    *(float *)(param_1 + 0x34c) = (float)fVar9;
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_autoFocus_00879ba8);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar6 = FrameXML_ParseBool();
    CSimpleEditBox_SetAutoFocusBit(uVar6);
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_multiLine_00879b9c);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar6 = FrameXML_ParseBool();
    CSimpleEditBox_SetMultiLine318(uVar6);
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_numeric_00879b94);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar6 = FrameXML_ParseBool();
    CSimpleEditBox_SetNumericBit(uVar6);
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_password_00879b88);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar6 = FrameXML_ParseBool();
    CSimpleEditBox_SetPasswordFlag(uVar6);
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_ignoreArrows_00879b78);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar6 = FrameXML_ParseBool();
    CSimpleEditBox_SetIgnoreArrowsFlag(uVar6);
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_historyLines_00879b68);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar4 = SStr_AtoiSigned(pcVar3);
    if (iVar4 < 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = SStr_AtoiSigned(pcVar3);
    }
    CSimpleEditBox_SetHistoryLines(uVar6);
  }
  for (iVar4 = *(int *)(pcVar8 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
    iVar7 = SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_FontString_008786cc,0x7fffffff);
    if (iVar7 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x300) + 0x28);
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)(local_8 + -0x24);
        iVar7 = (**(code **)(*(int *)(local_8 + -0x24) + 4))();
        if (iVar7 == 0) {
          param_2 = s_<unnamed>_0084c7f0;
        }
        else {
          param_2 = (char *)(**(code **)(*piVar1 + 4))();
        }
        piVar1 = param_3;
        local_c = *param_3;
        uVar6 = (**(code **)(*piVar2 + 4))();
        (**(code **)(local_c + 0xc))
                  (piVar1,1,s__s__FontString_element_overridin_00879b3c,param_2,uVar6);
      }
      CSimpleFont_LoadXML(iVar4,param_3);
      pcVar8 = (char *)StrCmpStride8ReturnValue(s_bytes_00878e5c);
      param_1 = local_8;
      if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
        iVar7 = SStr_AtoiSigned(pcVar8);
        param_1 = local_8;
        if (iVar7 < 1) {
          *(undefined4 *)(local_8 + 0x318) = 0xffffffff;
        }
        else {
          *(int *)(local_8 + 0x318) = iVar7 + -1;
        }
      }
    }
    else {
      pcVar8 = (char *)SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_HighlightColor_00879998,0x7fffffff)
      ;
      if (pcVar8 == (char *)0x0) {
        param_2 = pcVar8;
        iVar7 = LookupFloatKeysPack4Bytes(param_3);
        if (iVar7 != 0) {
          CSimpleFrame_SetSolidCCThreeTimes(&param_2);
        }
      }
      else {
        iVar7 = SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_TextInsets_00879b30,0x7fffffff);
        if ((iVar7 == 0) &&
           (iVar7 = FrameXML_ParseInset(&local_18,&local_14,&local_10,param_3), iVar7 != 0)) {
          CSimpleEditBox_SetTextInsets3ec(local_1c,local_18,local_14,local_10);
        }
      }
    }
  }
  return;
}

