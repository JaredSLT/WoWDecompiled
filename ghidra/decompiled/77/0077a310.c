
int __thiscall CSimpleEditBox_GetScriptByName(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnEnterPressed_00879c8c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x3f8;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnEscapePressed_00879c7c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x400;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnSpacePressed_00879c6c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x408;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnTabPressed_00879c5c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x410;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnTextChanged_00879c4c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x418;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnTextSet_00879c40,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x420;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnCursorChanged_00879c30,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x428;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnInputLanguageChanged_00879c18,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x430;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnEditFocusGained_00879c04,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x438;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnEditFocusLost_00879bf4,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x440;
    }
    iVar1 = 0;
  }
  return iVar1;
}

