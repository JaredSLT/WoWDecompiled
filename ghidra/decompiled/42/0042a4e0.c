
undefined4 __fastcall OsFile_Utf8PathIsFile(char *param_1)

{
  uint uVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = OsFile_GetAttributesUtf8();
    if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) == 0)) {
      return 1;
    }
  }
  return 0;
}

