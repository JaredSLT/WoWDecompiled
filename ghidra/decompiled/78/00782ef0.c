
void __thiscall CSimpleStatusBar_LoadXML(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  char *pcVar7;
  float10 fVar8;
  undefined4 uVar9;
  float local_14;
  float local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  CSimpleFrame_LoadXML(param_2,param_3);
  local_c = 2;
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_drawLayer_0087a434);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    FrameXML_LookupDrawLayer();
  }
  for (iVar6 = *(int *)(param_2 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x1c)) {
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar6 + 8),s_BarTexture_0087a428,0x7fffffff);
    if (iVar3 == 0) {
      uVar9 = local_c;
      uVar4 = FrameXML_NewSimpleTexture(param_3);
      CSimpleStatusBar_SetBarTexture(uVar4,uVar9);
      param_1 = local_8;
    }
    else {
      fVar5 = (float)SStr_CmpNI(*(undefined4 *)(iVar6 + 8),s_BarColor_0087a41c,0x7fffffff);
      if ((fVar5 == 0.0) && (local_10 = fVar5, iVar3 = LookupFloatKeysPack4Bytes(param_3), iVar3 != 0)) {
        (**(code **)(*(int *)(param_1 + -0x24) + 0x94))(&local_10);
      }
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_minValue_0087a410);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar8 = (float10)SStr_ParseFloat10(pcVar2);
    local_14 = (float)fVar8;
    pcVar2 = (char *)StrCmpStride8ReturnValue(s_maxValue_0087a404);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar8 = (float10)SStr_ParseFloat10(pcVar2);
      local_10 = (float)fVar8;
      CSimpleStatusBar_StoreMinMax(local_14,local_10);
      pcVar2 = (char *)StrCmpStride8ReturnValue(s_defaultValue_0087a3f4);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        iVar6 = *(int *)(param_1 + -0x24);
        fVar8 = (float10)SStr_ParseFloat10(pcVar2);
        (**(code **)(iVar6 + 0x90))((float)fVar8);
      }
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_orientation_008715e0);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar6 = FrameXML_LookupOrientation();
    if (iVar6 != 0) {
      CSimpleStatusBar_StoreOrientation(local_14);
      return;
    }
    uVar9 = *(undefined4 *)(param_2 + 8);
    piVar1 = (int *)(local_8 + -0x24);
    iVar6 = (**(code **)(*(int *)(local_8 + -0x24) + 4))();
    if (iVar6 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar1 + 4))();
    }
    (**(code **)(*param_3 + 0xc))
              (param_3,1,s_Frame__s__Unknown_orientation__s_0087a3c4,pcVar7,pcVar2,uVar9);
  }
  return;
}

