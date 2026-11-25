
undefined4 SStr_CopyPathAppendSep_c52310(undefined4 param_1)

{
  int iVar1;
  
  SStr_CopyCapped(&DAT_00c52310,param_1,0x104);
  if (DAT_00c52310 != '\0') {
    iVar1 = SStr_Len(&DAT_00c52310);
    if ((&DAT_00c520c7)[iVar1] != '\\') {
      iVar1 = SStr_Len(&DAT_00c52310);
      if ((&DAT_00c520c7)[iVar1] != '/') {
        SStr_AppendCapped(&DAT_00c52310,&DAT_00833184,0x104);
      }
    }
  }
  return 1;
}

