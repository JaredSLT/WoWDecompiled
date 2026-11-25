
int __thiscall CSimpleSlider_GetOnValueChangedScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnValueChanged_0087a440,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x330;
    }
    iVar1 = 0;
  }
  return iVar1;
}

