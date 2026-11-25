
undefined4 SFile_SlashBufThenSetBase(undefined4 param_1)

{
  int iVar1;
  
  SStr_CopyCapped(&DAT_00c52418,param_1,0x104);
  if (DAT_00c52418 != '\0') {
    iVar1 = SStr_Len(&DAT_00c52418);
    if ((&DAT_00c52417)[iVar1] != '\\') {
      iVar1 = SStr_Len(&DAT_00c52418);
      if ((&DAT_00c52417)[iVar1] != '/') {
        SStr_AppendCapped(&DAT_00c52418,&DAT_00833184,0x104);
      }
    }
  }
  SFile_SetBasePathLocked(param_1);
  return 1;
}

