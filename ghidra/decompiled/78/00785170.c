
void CheckButton_LoadXML(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  CSimpleButton_LoadXML(param_1,param_2);
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_checked_0087a588);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = 0;
    uVar3 = FrameXML_ParseBool(0);
    CSimpleCheckButton_ApplyCheckedState(uVar3,uVar5);
  }
  for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_CheckedTexture_0087a578,0x7fffffff);
    if (iVar4 == 0) {
      uVar3 = FrameXML_NewSimpleTexture(param_2);
      CSimpleCheckButton_SetCheckedTexture(uVar3);
    }
    else {
      iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_DisabledCheckedTexture_0087a560,0x7fffffff);
      if (iVar4 == 0) {
        uVar3 = FrameXML_NewSimpleTexture(param_2);
        CSimpleCheckButton_SetDisabledCheckedTexture(uVar3);
      }
    }
  }
  return;
}

