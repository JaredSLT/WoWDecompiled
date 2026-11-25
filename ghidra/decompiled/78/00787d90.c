
int __thiscall CSimpleMessageScrollFrame_GetScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleHyperlinkedFrame_FindScript(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnMessageScrollChanged_0087a7fc,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x3bc;
    }
    iVar1 = 0;
  }
  return iVar1;
}

