
undefined4 SReg_AppendCompanyPath(byte param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((param_1 & 2) != 0) {
      SStr_CopyCapped(param_2,s_Software_Battle_net__00865cd8,param_3);
      return 1;
    }
    SStr_CopyCapped(param_2,s_Software_Blizzard_Entertainment__00865cb4,param_3);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

