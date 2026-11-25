
int __thiscall CSimpleColorSelect_GetOnColorSelectScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnColorSelect_0087aa20,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x338;
    }
    iVar1 = 0;
  }
  return iVar1;
}

