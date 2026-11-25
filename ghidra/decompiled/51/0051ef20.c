
void AddOnsTxt_FlushEnabled(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined1 local_510 [1024];
  undefined1 local_110 [260];
  undefined1 local_c [4];
  uint local_8;
  
  bVar5 = false;
  if (((DAT_00be1bd8 & 1) == 0) && (DAT_00be1bd8 != 0)) {
    local_8 = DAT_00be1bd8;
  }
  else {
    local_8 = 0;
  }
  do {
    uVar4 = local_8;
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      if (bVar5) {
        FILEMAP_DrainBucketsClearFlag();
      }
      return;
    }
    if (*(char *)(local_8 + 0xc) != '\0') {
      *(undefined1 *)(local_8 + 0xc) = 0;
      uVar1 = realmName(*(undefined4 *)(local_8 + 8));
      SStr_PrintfVaStack(local_110,0x104,s_WTF_Account__s__s__s_00838708,DAT_00be1c0c,uVar1);
      iVar2 = OsFile_Utf8PathIsDir();
      if (iVar2 == 0) {
        OsPath_CreateWideDirAndParents();
      }
      SStr_AppendCapped(local_110,s__AddOns_txt_00853974,0x104);
      if (!bVar5) {
        iVar2 = OsFile_Utf8PathIsFile();
        bVar5 = iVar2 == 0;
      }
      iVar2 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
      if (iVar2 != -1) {
        uVar4 = *(uint *)(uVar4 + 0x1c);
        if ((uVar4 & 1) == 0) goto joined_r0x0051f010;
        do {
          uVar4 = 0;
          do {
            if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
              Import_CloseHandle();
              uVar4 = local_8;
              goto LAB_0051f08b;
            }
            pcVar3 = s_enabled_00853764;
            if (*(char *)(uVar4 + 0x18) == '\0') {
              pcVar3 = s_disabled_00853758;
            }
            SStr_PrintfVaStack(local_510,0x400,s__s___s_00853968,*(undefined4 *)(uVar4 + 0x14),pcVar3);
            puVar6 = local_c;
            uVar1 = SStr_Len(local_510);
            OsFile_WriteFile(uVar1,puVar6);
            uVar4 = *(uint *)(*(int *)(local_8 + 0x14) + uVar4 + 4);
            if ((uVar4 & 1) != 0) break;
joined_r0x0051f010:
          } while (uVar4 != 0);
        } while( true );
      }
    }
LAB_0051f08b:
    local_8 = *(uint *)(uVar4 + 4);
  } while( true );
}

