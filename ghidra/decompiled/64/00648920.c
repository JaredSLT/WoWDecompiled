
undefined4 SFile_StoreSuffixEnsureSlash(undefined4 param_1)

{
  int iVar1;
  
  SStr_CopyCapped(&DAT_00c520c8,param_1,0x104);
  if (DAT_00c520c8 != '\0') {
    iVar1 = SStr_Len(&DAT_00c520c8);
    if ((&DAT_00c520c7)[iVar1] != '\\') {
      iVar1 = SStr_Len(&DAT_00c520c8);
      if ((&DAT_00c520c7)[iVar1] != '/') {
        SStr_AppendCapped(&DAT_00c520c8,&DAT_00833184,0x104);
      }
    }
  }
  return 1;
}

