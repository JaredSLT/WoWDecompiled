
void FrameXML_RetireGlueAndFrameDirs(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_114 [260];
  char *local_10 [2];
  char local_5;
  
  local_5 = '\0';
  local_10[0] = s_Interface_GlueXML_00853a7c;
  local_10[1] = s_Interface_FrameXML_00853a68;
  uVar3 = 0;
  do {
    pcVar1 = local_10[uVar3];
    iVar2 = OsFile_Utf8PathIsDir();
    if (iVar2 != 0) {
      SStr_PrintfVaStack(local_114,0x104,s__s_old_00853a60,pcVar1);
      OsFile_FindThenRemoveDirUtf8();
      OsFile_MoveFileUtf8();
      local_5 = '\x01';
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  OsFile_FindUtf8UntilCallback(UIADDON_RenameTocToOld,&local_5,0);
  if (local_5 != '\0') {
    FILEMAP_DrainBucketsClearFlag();
  }
  return;
}

