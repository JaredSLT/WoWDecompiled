
void __fastcall NameCache_SaveAndDestroy(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_154 [260];
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined **local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 *local_8;
  
  if (*(char *)((int)param_1 + 0x39) != '\0') {
    OsPath_CreateWideDirAndParents();
    SStr_PrintfVaStack(local_154,0x104,s__s__s_00855b30,&PTR_DAT_00855b38,param_1[0xb]);
    local_2c = OsFile_CreateFileWUtf8Path(1,2,0x80,0x3f3f3f3f);
    if (local_2c != -1) {
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0xffffffff;
      local_44 = &PTR_FUN_007ff9e4;
      CDataStore_AppendU32(param_1[10]);
      CDataStore_AppendU32(0x16f3);
      CDataStore_AppendU32(DAT_00c2a2a4);
      CDataStore_AppendU32(0x148);
      CDataStore_AppendU32(4);
      local_30 = 0;
      CDataStore_ReadSpan(local_c,local_34);
      OsFile_WriteFile(local_34,local_10);
      uVar2 = param_1[3];
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0xffffffff;
      local_28 = &PTR_FUN_007ff9e4;
      if ((uVar2 & 1) == 0) goto joined_r0x0055ede8;
      do {
        uVar2 = 0;
        do {
          if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
            local_50 = 0;
            local_4c = 0;
            local_8 = (undefined4 *)0x0;
            OsFile_WriteFile(8,local_10);
            OsFile_WriteFile(4,local_10);
            Import_CloseHandle();
            local_28 = &PTR_FUN_007ff9e4;
            ArmedCallback_InvokeVfunc();
            local_44 = &PTR_FUN_007ff9e4;
            ArmedCallback_InvokeVfunc();
            goto LAB_0055ecf1;
          }
          if ((*(char *)(uVar2 + 0x170) != '\0') && (*(char *)(uVar2 + 0x180) == '\0')) {
            WdbCache_ResetRecord();
            CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)(uVar2 + 0x168),*(undefined4 *)(uVar2 + 0x16c));
            local_48 = local_18;
            CDataStore_AppendU32(0);
            NameCache_AppendWireRecord(&local_28);
            CDataStore_PutU32At_Wdb(local_48,local_18 + -0xc);
            local_14 = 0;
            CDataStore_ReadSpan(local_c,local_18);
            OsFile_WriteFile(local_18,local_10);
          }
          iVar1 = TSExplicitList_NameCache_OffsetOrHead(uVar2);
          uVar2 = *(uint *)(iVar1 + 4);
          if ((uVar2 & 1) != 0) break;
joined_r0x0055ede8:
        } while (uVar2 != 0);
      } while( true );
    }
    RetOnly_37(s_OsCreateFile_failed_for_cache_fi_00855b08,local_154);
  }
LAB_0055ecf1:
  uVar2 = 0;
  NameCache_RelinkOrFreeBuckets(0);
  local_8 = param_1 + 1;
  *param_1 = &PTR_FUN_0080917c;
  param_1[4] = 0;
  TSExplicitList_NameCache_UnlinkOpenChain();
  if (param_1[6] != 0) {
    do {
      TSExplicitList_NameCache_UnlinkOpenChain();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[6]);
  }
  NameCache_DBCache_FreeBucketArray();
  TSExplicitList_NameCache_UnlinkLive();
  return;
}

