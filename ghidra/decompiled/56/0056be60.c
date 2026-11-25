
/* re-data.md: 0x00c0e084 */

void X00c0e084(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *****pppppuVar5;
  uint *puVar6;
  undefined2 uVar7;
  int extraout_ECX;
  char *****pppppcVar8;
  byte bVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  char ***local_41b4 [4096];
  undefined1 local_1b4 [264];
  uint local_ac;
  uint local_a8;
  uint local_a0 [4];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined **local_7c;
  char ****local_78;
  char ***local_74;
  int local_70;
  char ****local_6c;
  undefined4 local_68;
  uint local_64;
  char ****local_60;
  undefined **local_5c;
  char ****local_58;
  char ***local_54;
  int local_50 [3];
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  char ****local_34;
  char ****local_30;
  int local_2c;
  char ****local_28;
  undefined **local_24;
  char ****local_20;
  undefined *****local_1c;
  undefined4 *****local_18;
  char *****local_14;
  
  Crt_chkstk_Probe();
  if (*(char *)(extraout_ECX + 0x39) == '\0') {
    return;
  }
  local_14 = (char *****)0x56be8c;
  local_2c = extraout_ECX;
  OsPath_CreateWideDirAndParents();
  local_14 = *(char ******)(extraout_ECX + 0x2c);
  local_18 = (undefined4 *****)&PTR_DAT_00855b38;
  local_1c = (undefined *****)s__s__s_00855b30;
  local_24 = (undefined **)local_1b4;
  local_20 = (char ****)0x104;
  local_28 = (char ****)0x56beab;
  SStr_PrintfVaStack();
  local_14 = (char *****)0x3f3f3f3f;
  local_18 = (undefined4 *****)0x80;
  local_1c = (undefined *****)0x3;
  local_20 = (char ****)0x1;
  local_24 = (undefined **)0x56becc;
  iVar3 = OsFile_CreateFileWUtf8Path();
  if (iVar3 == -1) {
    return;
  }
  local_14 = &local_28;
  local_18 = (undefined4 *****)0x14;
  local_60 = (char ****)0x4000;
  local_1c = (undefined *****)0x56befd;
  local_34 = local_41b4;
  OsFile_ReadFileRetry();
  if (local_28 != (char ****)&DAT_00000014) {
    local_14 = (char *****)0x56bf0a;
    Import_CloseHandle();
    return;
  }
  local_20 = local_41b4;
  local_1c = (undefined *****)0x0;
  local_14 = (char *****)0x14;
  local_24 = &PTR_FUN_007ff9e4;
  local_18 = (undefined4 *****)0x56bf43;
  CDataStore_ReadU32_ApplyValues();
  if (local_84 == *(int *)(extraout_ECX + 0x28)) {
    local_14 = (char *****)&local_90;
    local_18 = (undefined4 *****)0x56bf5a;
    CDataStore_ReadU32();
    if (local_90 == 0x16f3) {
      local_14 = (char *****)&local_80;
      local_18 = (undefined4 *****)0x56bf7f;
      CDataStore_ReadU32_ApplyValues();
      if (local_80 != DAT_00c2a2a4) goto LAB_0056bf8a;
      local_14 = (char *****)&local_88;
      local_18 = (undefined4 *****)0x56bfce;
      CDataStore_ReadU32_ApplyValues();
      if (local_88 == 8) {
        local_14 = (char *****)&local_8c;
        local_18 = (undefined4 *****)0x56bff3;
        CDataStore_ReadU32();
        local_14 = (char *****)0x56bff8;
        iVar3 = DBCache_Wdb8_ReturnOne();
        if (local_8c != iVar3) {
          local_14 = (char *****)0x56c008;
          Import_CloseHandle();
          local_24 = &PTR_FUN_007ff9e4;
          if (local_18 == (undefined4 *****)0xffffffff) {
            return;
          }
          local_14 = (char *****)&local_18;
          local_18 = &local_1c;
          local_1c = &local_20;
          local_20 = (char ****)0x56c02e;
          (*(code *)PTR_FUN_007ff9e8)();
          return;
        }
        bVar1 = false;
        pppppuVar5 = (undefined4 *****)local_41b4;
        iVar3 = extraout_ECX;
        while( true ) {
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          local_14 = &local_28;
          local_38 = 0;
          local_18 = (undefined4 *****)&DAT_00000014;
          local_1c = (char *****)0x56c061;
          OsFile_ReadFileRetry();
          if (local_28 != (char ****)&DAT_00000014) break;
          local_54 = (char ***)0x0;
          local_50[0] = -1;
          local_50[1] = 0x14;
          local_50[2] = 0;
          local_5c = &PTR_FUN_007ff9e4;
          local_14 = (char *****)0x56c096;
          local_58 = (char ****)pppppuVar5;
          TheByteReader_Read16();
          local_14 = &local_30;
          local_18 = (undefined4 *****)0x56c0a2;
          CDataStore_ReadU32_ApplyValues();
          uVar4 = 0;
          while (*(char *)((int)&local_44 + uVar4) == '\0') {
            uVar4 = uVar4 + 1;
            if (0xf < uVar4) goto LAB_0056c2f1;
          }
          if (local_60 < local_30) {
            if ((undefined4 *****)0x4000 < local_60) {
              local_14 = (char *****)0x0;
              local_18 = (undefined4 *****)0x194;
              local_1c = (undefined *****)s_E__build_buildWoW_WoW_Source_DB__00855b70;
              local_24 = (undefined **)0x56c0da;
              local_20 = (char ****)pppppuVar5;
              SMem3_FreeLockedAlways1();
            }
            local_14 = (char *****)0x0;
            local_18 = (undefined4 *****)0x196;
            local_1c = (undefined *****)s_E__build_buildWoW_WoW_Source_DB__00855b70;
            local_20 = local_30;
            local_60 = local_30;
            local_24 = (undefined **)0x56c0f1;
            pppppuVar5 = (undefined4 *****)SMem3_AllocThenZeroIfFlag8();
            local_34 = (char ****)pppppuVar5;
          }
          local_14 = &local_28;
          local_18 = (undefined4 *****)local_30;
          local_1c = (char *****)0x56c109;
          OsFile_ReadFileRetry();
          uVar4 = local_38;
          if (local_28 != local_30) {
            bVar1 = true;
LAB_0056c2f1:
            local_5c = &PTR_FUN_007ff9e4;
            if (local_50[0] != -1) {
              local_14 = (char *****)local_50;
              local_18 = (undefined4 *****)&local_54;
              local_1c = &local_58;
              local_20 = (char ****)0x56c313;
              (*(code *)PTR_FUN_007ff9e8)();
            }
            goto LAB_0056c313;
          }
          local_6c = local_30;
          local_a0[0] = local_44;
          local_74 = (char ***)0x0;
          local_68 = 0;
          local_a0[1] = local_40;
          bVar9 = (byte)(local_38 >> 8);
          local_a0[2] = local_3c;
          local_78 = (char ****)pppppuVar5;
          local_70 = -1;
          local_7c = &PTR_FUN_007ff9e4;
          local_a0[3] = local_38;
          local_64 = (((local_38 & 0x7f) << 8 | (uint)bVar9) << 8 | local_38 >> 0x10 & 0xff) << 8 |
                     local_38 >> 0x18;
          uVar7 = local_38._2_2_;
          if (*(uint *)(iVar3 + 0x24) != 0xffffffff) {
            puVar6 = *(uint **)(*(int *)(iVar3 + 0x1c) + (*(uint *)(iVar3 + 0x24) & local_64) * 0xc
                               + 8);
            if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
              puVar6 = (uint *)0x0;
            }
            while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
              if (*puVar6 == local_64) {
                iVar3 = 4;
                bVar12 = true;
                puVar10 = puVar6 + 5;
                puVar11 = local_a0;
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar12 = *puVar10 == *puVar11;
                  puVar10 = puVar10 + 1;
                  puVar11 = puVar11 + 1;
                } while (bVar12);
                if (bVar12) goto LAB_0056c26e;
              }
              local_18 = (undefined4 *****)0x56c1f1;
              local_14 = (char *****)puVar6;
              iVar3 = WardenCachedModule_ExplicitLinkOrEmbedded();
              puVar6 = *(uint **)(iVar3 + 4);
              uVar7 = local_38._2_2_;
            }
          }
          uVar2 = local_44;
          local_ac = local_40;
          local_a8 = local_3c;
          local_14 = (char *****)0x0;
          local_18 = (undefined4 *****)0x0;
          pppppcVar8 = (char *****)
                       ((((uVar4 & 0x7f) << 8 | (uint)bVar9) << 8 | (uint)(byte)uVar7) << 8 |
                       (uint)(byte)((ushort)uVar7 >> 8));
          local_20 = (char ****)0x56c252;
          local_1c = pppppcVar8;
          puVar6 = (uint *)WardenCachedModule_HashInsertPast13();
          *puVar6 = (uint)pppppcVar8;
          puVar6[5] = uVar2;
          puVar6[6] = local_ac;
          puVar6[7] = local_a8;
          puVar6[8] = uVar4;
LAB_0056c26e:
          local_14 = (char *****)&local_7c;
          local_18 = (undefined4 *****)0x56c27c;
          WardenClient_ReadByteRecord();
          *(undefined1 *)(puVar6 + 0xf) = 1;
          puVar6[0xb] = local_44;
          puVar6[0xc] = local_40;
          puVar6[0xd] = local_3c;
          puVar6[0xe] = local_38;
          local_7c = &PTR_FUN_007ff9e4;
          if (local_70 != -1) {
            local_14 = (char *****)&local_70;
            local_18 = (undefined4 *****)&local_74;
            local_1c = &local_78;
            local_20 = (char ****)0x56c2c1;
            (*(code *)PTR_FUN_007ff9e8)();
          }
          local_5c = &PTR_FUN_007ff9e4;
          pppppuVar5 = (undefined4 *****)local_34;
          iVar3 = local_2c;
          if (local_50[0] != -1) {
            local_14 = (char *****)local_50;
            local_18 = (undefined4 *****)&local_54;
            local_1c = &local_58;
            local_20 = (char ****)0x56c2e2;
            (*(code *)PTR_FUN_007ff9e8)();
            pppppuVar5 = (undefined4 *****)local_34;
            iVar3 = local_2c;
          }
        }
        bVar1 = true;
LAB_0056c313:
        if ((undefined4 *****)0x4000 < local_60) {
          local_14 = (char *****)0x0;
          local_18 = (undefined4 *****)0x1ad;
          local_1c = (undefined *****)s_E__build_buildWoW_WoW_Source_DB__00855b70;
          local_24 = (undefined **)0x56c32d;
          local_20 = (char ****)pppppuVar5;
          SMem3_FreeLockedAlways1();
        }
        local_14 = (char *****)0x56c335;
        Import_CloseHandle();
        if (bVar1) {
          local_14 = (char *****)0x0;
          local_18 = (undefined4 *****)0x56c344;
          WardenCachedModule_ResetListOrRelink();
        }
      }
      else {
        local_14 = (char *****)0x56bfdf;
        Import_CloseHandle();
      }
    }
    else {
      local_14 = (char *****)0x56bf6e;
      Import_CloseHandle();
    }
    local_24 = &PTR_FUN_007ff9e4;
    if (local_18 != (undefined4 *****)0xffffffff) {
      local_14 = (char *****)&local_18;
      local_18 = &local_1c;
      local_1c = &local_20;
      local_20 = (char ****)0x56c366;
      (*(code *)PTR_FUN_007ff9e8)();
    }
  }
  else {
LAB_0056bf8a:
    local_14 = (char *****)0x56bf92;
    Import_CloseHandle();
    local_24 = &PTR_FUN_007ff9e4;
    if (local_18 != (undefined4 *****)0xffffffff) {
      local_14 = (char *****)&local_18;
      local_18 = &local_1c;
      local_1c = &local_20;
      local_20 = (char ****)0x56bfb8;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
  }
  return;
}

