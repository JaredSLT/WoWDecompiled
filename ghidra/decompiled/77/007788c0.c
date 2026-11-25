
void __thiscall CSimpleButton_LoadXML(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_3;
  local_8 = param_1;
  CSimpleFrame_LoadXML(param_2,param_3);
  iVar1 = *(int *)(param_2 + 4);
  do {
    if (iVar1 == 0) {
      pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_008621e4);
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
        pcVar6 = (char *)FrameScript_GetText(0);
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          pcVar6 = pcVar5;
        }
        CSimpleButton_SetButtonText(pcVar6);
      }
      return;
    }
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_NormalTexture_00879a30,0x7fffffff);
    if (iVar3 == 0) {
      uVar4 = FrameXML_NewSimpleTexture(iVar2);
      CSimpleButton_SetStateTexture4b8(1,uVar4);
    }
    else {
      iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_PushedTexture_00879a20,0x7fffffff);
      if (iVar3 == 0) {
        uVar4 = FrameXML_NewSimpleTexture(iVar2);
        CSimpleButton_SetStateTexture4b8(2,uVar4);
      }
      else {
        iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_DisabledTexture_00879a10,0x7fffffff);
        if (iVar3 == 0) {
          uVar4 = FrameXML_NewSimpleTexture(iVar2);
          CSimpleButton_SetStateTexture4b8(0,uVar4);
        }
        else {
          iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_HighlightTexture_008799fc,0x7fffffff);
          if (iVar3 == 0) {
            iVar3 = FrameXML_NewSimpleTexture(iVar2);
            CSimpleButton_SetHighlight4c8(iVar3,*(undefined4 *)(iVar3 + 0xd0));
          }
          else {
            iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_ButtonText_008799f0,0x7fffffff);
            if (iVar3 == 0) {
              uVar4 = FrameXML_NewSimpleFontString(iVar2);
              CSimpleButton_SetTextFontString(uVar4);
            }
            else {
              iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_NormalFont_008799e4,0x7fffffff);
              if (((iVar3 == 0) ||
                  (iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_DisabledFont_008799d4,
                                        0x7fffffff), iVar3 == 0)) ||
                 (iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_HighlightFont_008799c4,
                                       0x7fffffff), iVar3 == 0)) {
LAB_00778bf2:
                CSimpleFont_LoadXML(iVar1,iVar2);
              }
              else {
                iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_NormalColor_008799b8,0x7fffffff);
                if (iVar3 == 0) {
                  param_3 = iVar3;
                  LookupFloatKeysPack4Bytes(iVar2);
                  CSimpleButton_StoreTextColor(&param_3);
                }
                else {
                  iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_DisabledColor_008799a8,
                                       0x7fffffff);
                  if (iVar3 == 0) {
                    param_3 = iVar3;
                    LookupFloatKeysPack4Bytes(iVar2);
                    CSimpleButton_StoreTextColor(&param_3);
                  }
                  else {
                    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_HighlightColor_00879998,
                                         0x7fffffff);
                    if (iVar3 == 0) {
                      param_3 = iVar3;
                      LookupFloatKeysPack4Bytes(iVar2);
                      CSimpleButton_StoreTextColor(&param_3);
                    }
                    else {
                      iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_PushedTextOffset_00879984,
                                           0x7fffffff);
                      if (iVar3 == 0) {
                        iVar3 = FrameXML_ParseDimension(&local_10,iVar2);
                        if (iVar3 != 0) {
                          *(undefined4 *)(param_1 + 0x48c) = local_c;
                          *(undefined4 *)(param_1 + 0x490) = local_10;
                        }
                      }
                      else {
                        iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_NormalText_00879978,
                                             0x7fffffff);
                        if (iVar3 == 0) {
                          iVar3 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
                          if (iVar3 == 0) {
                            iVar3 = 0;
                          }
                          else {
                            iVar3 = CSimpleFontString_Construct(param_1 + -0x24,2,1);
                          }
                          *(undefined1 *)(iVar3 + 300) = 0;
                          CSimpleFontString_LoadXmlName(iVar1,iVar2);
                          (**(code **)(*(int *)(iVar3 + 0x24) + 8))(iVar1,iVar2);
                          CLayoutFrame_SetPointFromFlags(iVar1,iVar2);
                          param_1 = local_8;
                          CSimpleButton_SetTextFontString(iVar3);
                          CSimpleFont_LoadXML(iVar1,iVar2);
                        }
                        else {
                          iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_HighlightText_00879968,
                                               0x7fffffff);
                          if ((iVar3 == 0) ||
                             (iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),
                                                   s_DisabledText_00879958,0x7fffffff), iVar3 == 0))
                          goto LAB_00778bf2;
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
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
  } while( true );
}

