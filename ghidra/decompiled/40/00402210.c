
/* boot.md: step in a fixed order
   boot.md: named at this address */

void ProbeDataDirectory(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char local_108 [260];
  
  ProbeDataDirectory_ClearFlag();
  SSync_StoreLowBitsThenGlobal(0);
  pcVar1 = (char *)SFile_CopyLinkedNameIntoStatic104();
  if (*pcVar1 == '\0') {
    OsPath_ModuleDirFromExeUtf8();
    pcVar1 = local_108;
  }
  OsFile_SetCurrentDirectoryUtf8();
  SFile_SlashBufThenSetBase(pcVar1);
  iVar2 = thunk_FormatDataPrefix_FirstFileIndexOrTwo();
  iVar3 = thunk_FormatDataPrefix_FirstFileIndexOrTwo();
  if ((iVar2 != 0) && (iVar2 != 2)) {
    DAT_0088273c = (iVar3 != 1) + 1;
    SFile_StoreSuffixEnsureSlash(PTR_s_Data__0082e124);
    return;
  }
  DAT_0088273c = 0;
  SFile_StoreSuffixEnsureSlash(PTR_s_Data__0082e124);
  return;
}

