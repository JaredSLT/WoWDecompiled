
int __thiscall CSimpleHyperlinkedFrame_FindScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnHyperlinkEnter_0087ce4c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 800;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnHyperlinkLeave_0087ce38,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x328;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnHyperlinkClick_0087ce24,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x330;
    }
    iVar1 = 0;
  }
  return iVar1;
}

