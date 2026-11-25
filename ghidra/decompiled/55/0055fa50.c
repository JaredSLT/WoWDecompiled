
/* re-data.md: 0x00c0e228 */

void X00c0e228(void)

{
  bool bVar1;
  int ***pppiVar2;
  int iVar3;
  undefined *****pppppuVar4;
  undefined ****ppppuVar5;
  undefined4 *extraout_ECX;
  undefined ***local_41a0 [4096];
  undefined1 local_1a0 [268];
  undefined **local_94;
  int ***local_90;
  undefined **local_8c;
  undefined **local_88;
  undefined **local_84;
  undefined **local_80;
  undefined **local_7c;
  undefined **local_78;
  undefined ****local_74;
  undefined4 local_70;
  undefined **local_6c;
  undefined ****local_68;
  undefined4 local_64;
  int ***local_60;
  undefined **local_5c;
  undefined **local_58;
  undefined ****local_54;
  undefined ***local_50;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined ****local_40;
  undefined ****local_3c;
  undefined ****local_38;
  undefined **local_34;
  int **local_30;
  undefined1 *local_2c;
  undefined ****local_28;
  int ***local_24;
  undefined ****local_20;
  undefined ****local_1c;
  
  Crt_chkstk_Probe();
  if (*(char *)((int)extraout_ECX + 0x39) == '\0') {
    return;
  }
  local_1c = (undefined ****)0x55fa8b;
  OsPath_CreateWideDirAndParents();
  local_1c = (undefined ****)extraout_ECX[0xb];
  local_20 = (undefined ****)&PTR_DAT_00855b38;
  local_24 = (int ***)s__s__s_00855b30;
  local_2c = local_1a0;
  local_28 = (undefined ****)0x104;
  local_30 = (int **)0x55faaa;
  SStr_PrintfVaStack();
  local_1c = (undefined ****)0x3f3f3f3f;
  local_20 = (undefined ****)0x80;
  local_24 = (int ***)0x3;
  local_28 = (undefined ****)0x1;
  local_2c = (undefined1 *)0x55facb;
  iVar3 = OsFile_CreateFileWUtf8Path();
  if (iVar3 == -1) {
    return;
  }
  local_1c = (undefined ****)&local_1c;
  local_20 = (undefined ****)0x14;
  local_38 = (undefined ****)0x4000;
  local_24 = (int ***)0x55fafa;
  local_3c = local_41a0;
  OsFile_ReadFileRetry();
  if (local_1c != (undefined ****)&DAT_00000014) {
    local_1c = (undefined ****)0x55fb0e;
    Import_CloseHandle();
    return;
  }
  local_24 = (int ***)0x14;
  local_30 = (int **)local_41a0;
  local_1c = (undefined ****)&local_84;
  local_2c = (undefined1 *)0x0;
  local_28 = (undefined ****)0xffffffff;
  local_34 = &PTR_FUN_007ff9e4;
  local_20 = (undefined ****)0x55fb45;
  CDataStore_ReadU32_ApplyValues();
  if ((undefined ***)local_84 == (undefined ***)extraout_ECX[10]) {
    local_1c = (undefined ****)&local_88;
    local_20 = (undefined ****)0x55fb66;
    CDataStore_ReadU32();
    if ((undefined ***)local_88 != (undefined ***)0x16f3) {
LAB_0055fba8:
      local_1c = (undefined ****)0x55fbb0;
      Import_CloseHandle();
      local_34 = &PTR_FUN_007ff9e4;
      if ((undefined *****)local_28 == (undefined *****)0xffffffff) {
        return;
      }
      local_1c = (undefined ****)&local_28;
      local_20 = (undefined ****)&local_2c;
      local_24 = &local_30;
      local_28 = (undefined ****)0x55fbd6;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
    local_1c = (undefined ****)&local_80;
    local_20 = (undefined ****)0x55fb7b;
    CDataStore_ReadU32_ApplyValues();
    if ((undefined ***)local_80 == DAT_00c2a2a4) {
      local_1c = (undefined ****)&local_7c;
      local_20 = (undefined ****)0x55fb9f;
      CDataStore_ReadU32_ApplyValues();
      if ((undefined ***)local_7c != (undefined ***)0x148) goto LAB_0055fba8;
      local_1c = (undefined ****)&local_8c;
      local_20 = (undefined ****)0x55fbeb;
      CDataStore_ReadU32();
      if ((undefined ***)local_8c != (undefined ***)0x4) {
        local_1c = (undefined ****)0x55fbf9;
        Import_CloseHandle();
        local_34 = &PTR_FUN_007ff9e4;
        if ((undefined *****)local_28 == (undefined *****)0xffffffff) {
          return;
        }
        local_1c = (undefined ****)&local_28;
        local_20 = (undefined ****)&local_2c;
        local_24 = &local_30;
        local_28 = (undefined ****)0x55fc1f;
        (*(code *)PTR_FUN_007ff9e8)();
        return;
      }
      local_1c = (undefined ****)&local_1c;
      local_20 = (undefined ****)&DAT_0000000c;
      bVar1 = false;
      local_24 = (int ***)0x55fc3d;
      OsFile_ReadFileRetry();
      pppppuVar4 = (undefined *****)local_41a0;
      while (local_1c == (undefined ****)&DAT_0000000c) {
        local_50 = (undefined ***)0x0;
        local_44 = 0;
        local_1c = (undefined ****)&local_60;
        local_4c = (undefined **)0xffffffff;
        local_48 = 0xc;
        local_58 = &PTR_FUN_007ff9e4;
        local_20 = (undefined ****)0x55fc73;
        local_54 = (undefined ****)pppppuVar4;
        TheEightByteReader();
        local_1c = (undefined ****)&local_40;
        local_20 = (undefined ****)0x55fc7f;
        CDataStore_ReadU32_ApplyValues();
        if ((undefined *****)local_60 == (undefined *****)0x0 &&
            (undefined ***)local_5c == (undefined ***)0x0) {
LAB_0055fe1e:
          local_58 = &PTR_FUN_007ff9e4;
          if ((undefined ***)local_4c != (undefined ***)0xffffffff) {
            local_1c = (undefined ****)&local_4c;
            local_20 = &local_50;
            local_24 = (int ***)&local_54;
            local_28 = (undefined ****)0x55fe40;
            (*(code *)PTR_FUN_007ff9e8)();
          }
          goto LAB_0055fe40;
        }
        if (local_38 < local_40) {
          if ((undefined *****)0x4000 < local_38) {
            local_1c = (undefined ****)0x0;
            local_20 = (undefined ****)0x194;
            local_24 = (int ***)s_E__build_buildWoW_WoW_Source_DB__00855b70;
            local_2c = (undefined1 *)0x55fcaf;
            local_28 = (undefined ****)pppppuVar4;
            SMem3_FreeLockedAlways1();
          }
          local_1c = (undefined ****)0x0;
          local_20 = (undefined ****)0x196;
          local_24 = (int ***)s_E__build_buildWoW_WoW_Source_DB__00855b70;
          local_28 = local_40;
          local_38 = local_40;
          local_2c = (undefined1 *)0x55fcc7;
          pppppuVar4 = (undefined *****)SMem3_AllocThenZeroIfFlag8();
          local_3c = (undefined ****)pppppuVar4;
        }
        local_1c = (undefined ****)&local_1c;
        local_20 = local_40;
        local_24 = (int ***)0x55fcdf;
        OsFile_ReadFileRetry();
        pppiVar2 = local_60;
        if (local_1c != local_40) {
          bVar1 = true;
          goto LAB_0055fe1e;
        }
        local_68 = local_40;
        local_70 = 0;
        local_6c = (undefined **)0xffffffff;
        local_64 = 0;
        local_78 = &PTR_FUN_007ff9e4;
        local_74 = (undefined ****)pppppuVar4;
        if (extraout_ECX[9] != 0xffffffff) {
          ppppuVar5 = *(undefined *****)
                       (extraout_ECX[7] + (extraout_ECX[9] & (uint)local_60) * 0xc + 8);
          if ((((uint)ppppuVar5 & 1) != 0) || (ppppuVar5 == (undefined ****)0x0)) {
            ppppuVar5 = (undefined ****)0x0;
          }
          while ((((uint)ppppuVar5 & 1) == 0 && (ppppuVar5 != (undefined ****)0x0))) {
            if (((int ***)*ppppuVar5 == pppiVar2) &&
               (((int ***)ppppuVar5[6] == pppiVar2 && (ppppuVar5[7] == (undefined ***)local_5c))))
            goto LAB_0055fd8e;
            local_20 = (undefined ****)0x55fd61;
            local_1c = ppppuVar5;
            iVar3 = TSExplicitList_NameCache_OffsetOrHead();
            ppppuVar5 = *(undefined *****)(iVar3 + 4);
          }
        }
        local_1c = (undefined ****)0x0;
        local_20 = (undefined ****)0x0;
        local_94 = local_5c;
        local_24 = pppiVar2;
        local_90 = pppiVar2;
        local_28 = (undefined ****)0x55fd7e;
        ppppuVar5 = (undefined ****)NameCache_HashInsertPast13();
        *ppppuVar5 = (undefined ***)pppiVar2;
        ppppuVar5[6] = (undefined ***)pppiVar2;
        ppppuVar5[7] = (undefined ***)local_94;
LAB_0055fd8e:
        local_1c = (undefined ****)&local_78;
        local_20 = (undefined ****)0x55fd9c;
        NameCache_ReadPacket();
        *(undefined1 *)(ppppuVar5 + 0x5c) = 1;
        ppppuVar5[0x5a] = (undefined ***)local_60;
        ppppuVar5[0x5b] = (undefined ***)local_5c;
        local_78 = &PTR_FUN_007ff9e4;
        if ((undefined ***)local_6c != (undefined ***)0xffffffff) {
          local_1c = (undefined ****)&local_6c;
          local_20 = (undefined ****)&local_70;
          local_24 = (int ***)&local_74;
          local_28 = (undefined ****)0x55fdd8;
          (*(code *)PTR_FUN_007ff9e8)();
        }
        local_58 = &PTR_FUN_007ff9e4;
        if ((undefined ***)local_4c != (undefined ***)0xffffffff) {
          local_1c = (undefined ****)&local_4c;
          local_20 = &local_50;
          local_24 = (int ***)&local_54;
          local_28 = (undefined ****)0x55fdf6;
          (*(code *)PTR_FUN_007ff9e8)();
        }
        local_1c = (undefined ****)&local_1c;
        local_20 = (undefined ****)&DAT_0000000c;
        local_24 = (int ***)0x55fe07;
        OsFile_ReadFileRetry();
        pppppuVar4 = (undefined *****)local_3c;
      }
      bVar1 = true;
LAB_0055fe40:
      if ((undefined *****)0x4000 < local_38) {
        local_1c = (undefined ****)0x0;
        local_20 = (undefined ****)0x1ad;
        local_24 = (int ***)s_E__build_buildWoW_WoW_Source_DB__00855b70;
        local_2c = (undefined1 *)0x55fe5b;
        local_28 = (undefined ****)pppppuVar4;
        SMem3_FreeLockedAlways1();
      }
      local_1c = (undefined ****)0x55fe63;
      Import_CloseHandle();
      if (bVar1) {
        extraout_ECX[4] = 0;
        local_1c = (undefined ****)0x55fe79;
        TSExplicitList_NameCache_UnlinkOpenChain();
        iVar3 = 0;
        local_38 = (undefined ****)0x0;
        if (extraout_ECX[6] != 0) {
          do {
            while ((local_1c = *(undefined *****)(iVar3 + extraout_ECX[7] + 8),
                   ((uint)local_1c & 1) == 0 && (local_1c != (undefined ****)0x0))) {
              local_20 = (undefined ****)0x55fe9e;
              (**(code **)*extraout_ECX)();
            }
            local_38 = (undefined ****)((int)local_38 + 1);
            iVar3 = iVar3 + 0xc;
          } while (local_38 < (undefined *****)extraout_ECX[6]);
        }
      }
    }
    else {
      local_1c = (undefined ****)0x55fb8e;
      Import_CloseHandle();
    }
  }
  else {
    local_1c = (undefined ****)0x55fb55;
    Import_CloseHandle();
  }
  local_34 = &PTR_FUN_007ff9e4;
  if ((undefined *****)local_28 != (undefined *****)0xffffffff) {
    local_1c = (undefined ****)&local_28;
    local_20 = (undefined ****)&local_2c;
    local_24 = &local_30;
    local_28 = (undefined ****)0x55fed3;
    (*(code *)PTR_FUN_007ff9e8)();
  }
  return;
}

