
void __fastcall DBCache_Wdb8_SaveAndDestroy(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_15c [276];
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
    SStr_PrintfVaStack(local_15c,0x104,s__s__s_00855b30,&PTR_DAT_00855b38,param_1[0xb]);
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
      CDataStore_AppendU32(8);
      uVar1 = DBCache_Wdb8_ReturnOne();
      CDataStore_AppendU32(uVar1);
      local_30 = 0;
      CDataStore_ReadSpan(local_c,local_34);
      OsFile_WriteFile(local_34,local_10);
      uVar3 = param_1[3];
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0xffffffff;
      local_28 = &PTR_FUN_007ff9e4;
      if ((uVar3 & 1) == 0) goto joined_r0x0056b1b9;
      do {
        uVar3 = 0;
        do {
          if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
            DBCache_Wdb8_ZeroFourDwords(0);
            local_8 = (undefined4 *)0x0;
            OsFile_WriteFile(0x10,local_10);
            OsFile_WriteFile(4,local_10);
            Import_CloseHandle();
            local_28 = &PTR_FUN_007ff9e4;
            ArmedCallback_InvokeVfunc();
            local_44 = &PTR_FUN_007ff9e4;
            ArmedCallback_InvokeVfunc();
            goto LAB_0056b0c1;
          }
          if ((*(char *)(uVar3 + 0x3c) != '\0') && (*(char *)(uVar3 + 0x4c) == '\0')) {
            WdbCache_ResetRecord();
            CDataStore_Append16U8();
            local_48 = local_18;
            CDataStore_AppendU32(0);
            CDataStore_AppendLenAndBytes_SendChat(&local_28);
            CDataStore_PutU32At_Wdb(local_48,local_18 + -0x14);
            local_14 = 0;
            CDataStore_ReadSpan(local_c,local_18);
            OsFile_WriteFile(local_18,local_10);
          }
          iVar2 = WardenCachedModule_ExplicitLinkOrEmbedded(uVar3);
          uVar3 = *(uint *)(iVar2 + 4);
          if ((uVar3 & 1) != 0) break;
joined_r0x0056b1b9:
        } while (uVar3 != 0);
      } while( true );
    }
    RetOnly_37(s_OsCreateFile_failed_for_cache_fi_00855b08,local_15c);
  }
LAB_0056b0c1:
  uVar3 = 0;
  WardenCachedModule_ResetListOrRelink(0);
  local_8 = param_1 + 1;
  *param_1 = &PTR_FUN_008091ec;
  param_1[4] = 0;
  WardenCachedModule_UnlinkWhileChained();
  if (param_1[6] != 0) {
    do {
      WardenCachedModule_UnlinkWhileChained();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[6]);
  }
  WardenCachedModule_FreeHashList();
  WardenCachedModule_UnlinkAll();
  return;
}

