
int __thiscall CSimpleScrollFrame_GetScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnHorizontalScroll_0087a6f8,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x32c;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnVerticalScroll_0087a6e4,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x334;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnScrollRangeChanged_0087a6cc,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x33c;
    }
    iVar1 = 0;
  }
  return iVar1;
}

