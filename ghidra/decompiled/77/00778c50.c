
int __thiscall CSimpleButton_GetScriptByName(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnClick_00879a50,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x4cc;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnDoubleClick_00879a40,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x4d4;
    }
    iVar1 = 0;
  }
  return iVar1;
}

