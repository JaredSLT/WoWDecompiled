
int __thiscall CSimpleModel_GetScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnUpdateModel_00878934,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x3cc;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnAnimFinished_00878924,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x3d4;
    }
    iVar1 = 0;
  }
  return iVar1;
}

