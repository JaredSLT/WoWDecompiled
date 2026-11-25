
void __thiscall CSimpleSlider_LoadXML(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  float10 fVar7;
  undefined4 uVar8;
  float local_c;
  
  iVar5 = param_2;
  CSimpleFrame_LoadXML(param_2,param_3);
  param_2 = 3;
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_drawLayer_0087a434);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FrameXML_LookupDrawLayer();
  }
  for (iVar4 = *(int *)(iVar5 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
    iVar2 = SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_ThumbTexture_0087a824,0x7fffffff);
    if (iVar2 == 0) {
      uVar8 = param_2;
      uVar3 = FrameXML_NewSimpleTexture(param_3);
      CScriptRegion_SetParentLayerAndShow_2(uVar3,uVar8);
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_minValue_0087a410);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    fVar7 = (float10)SStr_ParseFloat10(pcVar1);
    local_c = (float)fVar7;
    pcVar1 = (char *)StrCmpStride8ReturnValue(s_maxValue_0087a404);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      fVar7 = (float10)SStr_ParseFloat10(pcVar1);
      Slider_StoreMinSpanOr3_StepIfBit4(local_c,(float)fVar7);
      pcVar1 = (char *)StrCmpStride8ReturnValue(s_valueStep_0087a818);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        fVar7 = (float10)SStr_ParseFloat10(pcVar1);
        Slider_Store324StepIfBit2((float)fVar7);
      }
      pcVar1 = (char *)StrCmpStride8ReturnValue(s_defaultValue_0087a3f4);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        fVar7 = (float10)SStr_ParseFloat10(pcVar1);
        Slider_StepStore320AndPush330((float)fVar7);
      }
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_orientation_008715e0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar4 = FrameXML_LookupOrientation();
    if (iVar4 != 0) {
      CLayoutFrame_Set32cReleaseOn328(local_c);
      return;
    }
    uVar8 = *(undefined4 *)(iVar5 + 8);
    iVar5 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
    if (iVar5 == 0) {
      pcVar6 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar6 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
    }
    (**(code **)(*param_3 + 0xc))
              (param_3,1,s_Frame__s__Unknown_orientation__s_0087a3c4,pcVar6,pcVar1,uVar8);
  }
  return;
}

