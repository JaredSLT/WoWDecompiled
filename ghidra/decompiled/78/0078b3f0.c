
void CSimpleColorSelect_LoadXML(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  CSimpleFrame_LoadXML(param_1,param_2);
  for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar2 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_ColorWheelTexture_0087aa0c,0x7fffffff);
    if (iVar2 == 0) {
      uVar3 = FrameXML_NewSimpleTexture(param_2);
      CSimpleColorSelect_SetWheelTexture(uVar3);
    }
    else {
      iVar2 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_ColorWheelThumbTexture_0087a9f4,0x7fffffff);
      if (iVar2 == 0) {
        uVar3 = FrameXML_NewSimpleTexture(param_2);
        ColorSelect_ReplaceWheelThumb31c(uVar3);
      }
      else {
        iVar2 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_ColorValueTexture_0087a9e0,0x7fffffff);
        if (iVar2 == 0) {
          uVar3 = FrameXML_NewSimpleTexture(param_2);
          CSimpleColorSelect_SetValueTexture(uVar3);
        }
        else {
          iVar2 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_ColorValueThumbTexture_0087a9c8,
                               0x7fffffff);
          if (iVar2 == 0) {
            uVar3 = FrameXML_NewSimpleTexture(param_2);
            ColorSelect_ReplaceValueThumb324(uVar3);
          }
        }
      }
    }
  }
  return;
}

