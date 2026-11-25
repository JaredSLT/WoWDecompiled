
void __thiscall CSimpleButton_SetButtonState328(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x32c) = param_3;
  if (param_2 != *(int *)(param_1 + 0x328)) {
    if ((*(int *)(param_1 + 0x4c4) != 0) && (*(int *)(param_1 + 0x4b8 + param_2 * 4) != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x4c4) + 0xc4) = 0;
      CScriptRegion_UnlinkIfFieldC8();
      *(undefined4 *)(param_1 + 0x4c4) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x4b8 + param_2 * 4);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x4c4) = iVar1;
      *(undefined4 *)(iVar1 + 0xc4) = 1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
    CSimpleButton_BindTextFontForState(param_2);
    *(int *)(param_1 + 0x328) = param_2;
  }
  return;
}

