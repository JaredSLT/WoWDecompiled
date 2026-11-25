
void __fastcall GameObjectCache_WriteWdbAndReset(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_150 [260];
  int local_4c;
  undefined4 local_48;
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
  undefined4 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(char *)((int)param_1 + 0x39) != '\0') {
    OsPath_CreateWideDirAndParents();
    SStr_PrintfVaStack(local_150,0x104,s__s__s_00855b30,&PTR_DAT_00855b38,param_1[0xb]);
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
      CDataStore_AppendU32(0x7c);
      CDataStore_AppendU32(1);
      local_30 = 0;
      CDataStore_ReadSpan(local_c,local_34);
      OsFile_WriteFile(local_34,local_8);
      uVar2 = param_1[3];
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0xffffffff;
      local_28 = &PTR_FUN_007ff9e4;
      if ((uVar2 & 1) == 0) goto joined_r0x005582f5;
      do {
        uVar2 = 0;
        do {
          if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
            local_48 = 0;
            local_10 = (undefined4 *)0x0;
            OsFile_WriteFile(4,local_8);
            OsFile_WriteFile(4,local_8);
            Import_CloseHandle();
            local_28 = &PTR_FUN_007ff9e4;
            ArmedCallback_InvokeVfunc();
            local_44 = &PTR_FUN_007ff9e4;
            ArmedCallback_InvokeVfunc();
            goto LAB_00558201;
          }
          if ((*(char *)(uVar2 + 0x98) != '\0') && (*(char *)(uVar2 + 0xa8) == '\0')) {
            WdbCache_ResetRecord();
            CDataStore_AppendU32(*(undefined4 *)(uVar2 + 0x94));
            local_4c = local_18;
            CDataStore_AppendU32(0);
            CDataStore_WriteTwoU32FourCStr24U32(&local_28);
            CDataStore_PutU32At_Wdb(local_4c,local_18 + -8);
            local_14 = 0;
            CDataStore_ReadSpan(local_c,local_18);
            OsFile_WriteFile(local_18,local_8);
          }
          iVar1 = TSExplicitList_GameObjectStats_OffsetOrHead(uVar2);
          uVar2 = *(uint *)(iVar1 + 4);
          if ((uVar2 & 1) != 0) break;
joined_r0x005582f5:
        } while (uVar2 != 0);
      } while( true );
    }
    RetOnly_37(s_OsCreateFile_failed_for_cache_fi_00855b08,local_150);
  }
LAB_00558201:
  uVar2 = 0;
  GameObjectStats_RelinkOrFreeBuckets(0);
  local_10 = param_1 + 1;
  *param_1 = &PTR_FUN_0080913c;
  param_1[4] = 0;
  TSExplicitList_GameObjectStats_UnlinkOpenChain();
  if (param_1[6] != 0) {
    do {
      TSExplicitList_GameObjectStats_UnlinkOpenChain();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[6]);
  }
  TSExplicitList_DBCacheGameObjectStats_FreeBuckets();
  TSExplicitList_GameObjectStats_UnlinkLive();
  return;
}

