
void __thiscall CSimpleMessageScrollFrame_LoadXML(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = param_1;
  CSimpleFrame_LoadXML(param_2,param_3);
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00864890);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = GatedString_find_or_insert();
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
      if (iVar3 == 0) {
        pcVar4 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar4 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
      }
      local_8 = *param_3;
      uVar5 = (**(code **)(*(int *)(param_1 + -0x24) + 0x1c))(pcVar4,pcVar2);
      (**(code **)(local_8 + 0xc))(param_3,1,s__s__s__Couldn_t_find_font_object_00879bc8,uVar5);
    }
    else {
      CSimpleFontString_BindFontParent(iVar3);
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_0087a644);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = FrameXML_ParseBool();
    *(undefined4 *)(param_1 + 0x33c) = uVar5;
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_displayDuration_0087a634);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar7 = (float10)SStr_ParseFloat10(pcVar2);
    if ((float10)DAT_007ffd74 < fVar7) {
      CSimpleMessageScrollFrame_SetTimeVisible((float)fVar7);
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_fadeDuration_0087a624);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar7 = (float10)SStr_ParseFloat10(pcVar2);
    if ((float10)DAT_007ffd74 < fVar7) {
      CSimpleMessageScrollFrame_SetFadeDuration((float)fVar7);
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_maxLines_00878e50);
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar3 = SStr_AtoiSigned(pcVar2), 0 < iVar3)) {
    uVar5 = SStr_AtoiSigned(pcVar2);
    CSimpleMessageScrollFrame_SetMaxLines(uVar5);
  }
  for (iVar3 = *(int *)((int)param_2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    iVar6 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_FontString_008786cc,0x7fffffff);
    if (iVar6 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x338) + 0x28);
      if (piVar1 != (int *)0x0) {
        iVar6 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
        if (iVar6 == 0) {
          param_2 = s_<unnamed>_0084c7f0;
        }
        else {
          param_2 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
        }
        local_8 = *param_3;
        uVar5 = (**(code **)(*piVar1 + 4))();
        (**(code **)(local_8 + 0xc))
                  (param_3,1,s__s__FontString_element_overridin_00879b3c,param_2,uVar5);
        param_1 = local_c;
      }
      CSimpleFont_LoadXML(iVar3,param_3);
      pcVar2 = (char *)StrCmpStride8ReturnValue(s_bytes_00878e5c);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        uVar5 = SStr_AtoiSigned(pcVar2);
        *(undefined4 *)(param_1 + 0x334) = uVar5;
      }
    }
    else {
      iVar6 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_TextInsets_00879b30,0x7fffffff);
      if ((iVar6 == 0) && (iVar6 = FrameXML_ParseInset(&local_1c,&local_14,&local_10,param_3), iVar6 != 0))
      {
        CSimpleMessageScrollFrame_StoreTextInsets(local_1c,local_18,local_14,local_10);
      }
    }
  }
  return;
}

