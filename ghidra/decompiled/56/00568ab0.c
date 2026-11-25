
void __fastcall DBCache_Petition_SaveWdb(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_150 [260];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x39) == '\0') {
    return;
  }
  local_4c = param_1;
  OsPath_CreateWideDirAndParents();
  SStr_PrintfVaStack(local_150,0x104,s__s__s_00855b30,&PTR_DAT_00855b38,*(undefined4 *)(param_1 + 0x2c));
  local_40 = OsFile_CreateFileWUtf8Path(1,2,0x80,0x3f3f3f3f);
  if (local_40 == -1) {
    RetOnly_37(s_OsCreateFile_failed_for_cache_fi_00855b08,local_150);
    return;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0xffffffff;
  local_3c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x28));
  CDataStore_AppendU32(0x16f3);
  CDataStore_AppendU32(DAT_00c2a2a4);
  CDataStore_AppendU32(0x13c8);
  CDataStore_AppendU32(1);
  local_28 = 0;
  CDataStore_ReadSpan(local_24,local_2c);
  OsFile_WriteFile(local_2c,local_20);
  uVar2 = *(uint *)(param_1 + 0xc);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  if ((uVar2 & 1) == 0) goto joined_r0x00568be0;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        local_44 = 0;
        local_48 = 0;
        OsFile_WriteFile(4,local_20);
        OsFile_WriteFile(4,local_20);
        Import_CloseHandle();
        local_1c = &PTR_FUN_007ff9e4;
        if (local_10 != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,&local_10);
        }
        local_3c = &PTR_FUN_007ff9e4;
        if (local_30 == -1) {
          return;
        }
        (*(code *)PTR_FUN_007ff9e8)(&local_38,&local_34,&local_30);
        return;
      }
      if ((*(char *)(uVar2 + 0x13e4) != '\0') && (*(char *)(uVar2 + 0x13f4) == '\0')) {
        if (local_10 == -1) {
          local_18 = 0;
          local_10 = 0;
        }
        WdbWrite_EnsureWindowOrVfunc(0,0,0,0);
        local_c = 0;
        local_8 = 0xffffffff;
        CDataStore_AppendU32(*(undefined4 *)(uVar2 + 0x13e0));
        iVar1 = local_c;
        CDataStore_AppendU32(0);
        CDataStore_AppendGuidTwoCStr_Count4ef_ChatU32(&local_1c);
        CDataStore_PutU32At_Wdb(iVar1,local_c + -8);
        local_8 = 0;
        CDataStore_ReadSpan(local_24,local_c);
        OsFile_WriteFile(local_c,local_20);
        param_1 = local_4c;
      }
      uVar2 = *(uint *)(*(int *)(param_1 + 4) + uVar2 + 4);
      if ((uVar2 & 1) != 0) break;
joined_r0x00568be0:
    } while (uVar2 != 0);
  } while( true );
}

