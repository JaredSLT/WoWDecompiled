
void SavedVariables_WriteAddonLua(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_320 [260];
  undefined1 local_21c [260];
  undefined1 local_118 [260];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  SStr_PrintfVaStack(local_118,0x104,s_WTF_Account__s_SavedVariables_00853a34,DAT_00be1c0c);
  iVar1 = OsFile_Utf8PathIsDir();
  if (iVar1 == 0) {
    OsPath_CreateWideDirAndParents();
  }
  uVar2 = ClientServices_GetWtfLeafName();
  uVar2 = realmName(uVar2);
  SStr_PrintfVaStack(local_118,0x104,s_WTF_Account__s__s__s_SavedVariab_00853a10,DAT_00be1c0c,uVar2);
  iVar1 = OsFile_Utf8PathIsDir();
  if (iVar1 == 0) {
    OsPath_CreateWideDirAndParents();
  }
  uVar3 = DAT_00be1b6c;
  if ((DAT_00be1b6c & 1) == 0) goto joined_r0x0051f6f9;
  do {
    uVar3 = 0;
    do {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        if (local_8 != 0) {
          FILEMAP_DrainBucketsClearFlag();
        }
        return;
      }
      if (*(char *)(uVar3 + 0x18) != '\0') {
        SStr_PrintfVaStack(local_118,0x104,s_WTF_Account__s_SavedVariables__s_008539d4,DAT_00be1c0c,
                     *(undefined4 *)(uVar3 + 0x14));
        if (*(int *)(uVar3 + 0x6c) == 0) {
          iVar1 = OsFile_Utf8PathIsFile();
          if (iVar1 != 0) {
            OsFile_DeleteFileUtf8();
            local_8 = 1;
          }
        }
        else {
          iVar1 = OsFile_Utf8PathIsFile();
          if (iVar1 == 0) {
            local_8 = 1;
          }
          else {
            SStr_CopyCapped(local_21c,local_118,0x104);
            SStr_AppendCapped(local_21c,&DAT_008431e4,0x104);
            OsFile_MoveFileUtf8();
          }
          iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
          if (iVar1 != -1) {
            DAT_00ceeac4 = DAT_00ceeac4 + 1;
            local_c = DAT_00ceeac0;
            if (DAT_00ceeac4 != 0) {
              DAT_00ceeac0 = 0;
            }
            uVar4 = 0;
            if (*(int *)(uVar3 + 0x6c) != 0) {
              do {
                FrameScript_WriteKey2Len3ThenFormat();
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint *)(uVar3 + 0x6c));
            }
            OsFile_WriteFile(2,local_14);
            Import_CloseHandle();
            if (DAT_00ceeac4 != 0) {
              DAT_00ceeac0 = local_c;
            }
            DAT_00ceeac4 = DAT_00ceeac4 + -1;
            if (DAT_00ceeac4 < 1) {
              DAT_00ceeac4 = 0;
            }
          }
        }
        uVar2 = ClientServices_GetWtfLeafName(*(undefined4 *)(uVar3 + 0x14));
        uVar2 = realmName(uVar2);
        SStr_PrintfVaStack(local_118,0x104,s_WTF_Account__s__s__s_SavedVariab_008539a8,DAT_00be1c0c,uVar2)
        ;
        uVar4 = 0;
        if (*(int *)(uVar3 + 0x7c) == 0) {
          iVar1 = OsFile_Utf8PathIsFile();
          if (iVar1 != 0) {
            OsFile_DeleteFileUtf8();
            local_8 = 1;
          }
          uVar2 = ClientServices_GetWtfLeafName(*(undefined4 *)(uVar3 + 0x14));
          SStr_PrintfVaStack(local_118,0x104,s_WTF_Account__s__s_SavedVariables_00853980,DAT_00be1c0c,
                       uVar2);
          iVar1 = OsFile_Utf8PathIsFile();
          if (iVar1 != 0) {
            OsFile_DeleteFileUtf8();
            local_8 = 1;
          }
        }
        else {
          iVar1 = OsFile_Utf8PathIsFile();
          if (iVar1 == 0) {
            local_8 = 1;
          }
          else {
            SStr_CopyCapped(local_320,local_118,0x104);
            SStr_AppendCapped(local_320,&DAT_008431e4,0x104);
            OsFile_MoveFileUtf8();
          }
          iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
          if (iVar1 != -1) {
            DAT_00ceeac4 = DAT_00ceeac4 + 1;
            local_c = DAT_00ceeac0;
            if (DAT_00ceeac4 != 0) {
              DAT_00ceeac0 = 0;
            }
            if (*(int *)(uVar3 + 0x7c) != 0) {
              do {
                FrameScript_WriteKey2Len3ThenFormat();
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint *)(uVar3 + 0x7c));
            }
            OsFile_WriteFile(1,local_10);
            Import_CloseHandle();
            if (DAT_00ceeac4 != 0) {
              DAT_00ceeac0 = local_c;
            }
            DAT_00ceeac4 = DAT_00ceeac4 + -1;
            if (DAT_00ceeac4 < 1) {
              DAT_00ceeac4 = 0;
            }
          }
        }
        *(undefined1 *)(uVar3 + 0x18) = 0;
      }
      uVar3 = *(uint *)(DAT_00be1b64 + 4 + uVar3);
      if ((uVar3 & 1) != 0) break;
joined_r0x0051f6f9:
    } while (uVar3 != 0);
  } while( true );
}

