
int __thiscall CSimpleMovieFrame_FindScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnMovieFinished_0087aaa0,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 800;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnMovieShowSubtitle_0087aa8c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x328;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnMovieHideSubtitle_0087aa78,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x330;
    }
    iVar1 = 0;
  }
  return iVar1;
}

