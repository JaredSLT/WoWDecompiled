
/* WARNING: Removing unreachable block (ram,0x0055a978) */
/* WARNING: Removing unreachable block (ram,0x0055a9b7) */
/* WARNING: Removing unreachable block (ram,0x0055a9c1) */
/* WARNING: Removing unreachable block (ram,0x0055a9c9) */
/* WARNING: Removing unreachable block (ram,0x0055a9dd) */
/* WARNING: Removing unreachable block (ram,0x0055a9f6) */
/* WARNING: Removing unreachable block (ram,0x0055ab06) */
/* WARNING: Removing unreachable block (ram,0x0055ab0a) */
/* WARNING: Removing unreachable block (ram,0x0055ab17) */
/* WARNING: Removing unreachable block (ram,0x0055aa11) */
/* WARNING: Removing unreachable block (ram,0x0055aa36) */
/* WARNING: Removing unreachable block (ram,0x0055aa49) */
/* WARNING: Removing unreachable block (ram,0x0055aa4d) */
/* WARNING: Removing unreachable block (ram,0x0055aa50) */
/* WARNING: Removing unreachable block (ram,0x0055aa54) */
/* WARNING: Removing unreachable block (ram,0x0055aa58) */
/* WARNING: Removing unreachable block (ram,0x0055aa5c) */
/* WARNING: Removing unreachable block (ram,0x0055aa75) */
/* WARNING: Removing unreachable block (ram,0x0055aa83) */
/* WARNING: Removing unreachable block (ram,0x0055aaac) */
/* WARNING: Removing unreachable block (ram,0x0055aac1) */
/* WARNING: Removing unreachable block (ram,0x0055aacd) */
/* WARNING: Removing unreachable block (ram,0x0055aae2) */
/* re-data.md: 0x00c0e2dc */

void X00c0e2dc(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  uint uVar2;
  int unaff_EDI;
  undefined1 local_417c [16384];
  undefined1 local_17c [260];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68 [7];
  uint local_4c;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 **local_1c;
  undefined **local_18;
  undefined1 ***local_14;
  
  Crt_chkstk_Probe();
  if (*(char *)((int)extraout_ECX + 0x39) == '\0') {
    return;
  }
  local_14 = (undefined1 ***)0x55a7c9;
  OsPath_CreateWideDirAndParents();
  local_14 = (undefined1 ***)extraout_ECX[0xb];
  local_18 = &PTR_DAT_00855b38;
  local_1c = (undefined1 **)s__s__s_00855b30;
  local_24 = local_17c;
  local_20 = (undefined1 *)0x104;
  local_28 = (undefined **)0x55a7e8;
  SStr_PrintfVaStack();
  local_14 = (undefined1 ***)0x3f3f3f3f;
  local_18 = (undefined **)0x80;
  local_1c = (undefined1 **)0x3;
  local_20 = (undefined1 *)0x1;
  local_24 = (undefined1 *)0x55a809;
  iVar1 = OsFile_CreateFileWUtf8Path();
  if (iVar1 == -1) {
    return;
  }
  local_14 = (undefined1 ***)&stack0xfffffff0;
  local_18 = (undefined **)0x14;
  local_4c = 0x4000;
  local_1c = (undefined1 **)0x55a837;
  OsFile_ReadFileRetry();
  if (unaff_EDI != 0x14) {
    local_14 = (undefined1 ***)0x55a844;
    Import_CloseHandle();
    return;
  }
  local_24 = local_417c;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 **)0xffffffff;
  local_14 = (undefined1 ***)0x0;
  local_28 = &PTR_FUN_007ff9e4;
  local_18 = (undefined **)0x55a87d;
  CDataStore_ReadU32_ApplyValues();
  if (local_74 == extraout_ECX[10]) {
    local_14 = (undefined1 ***)local_68;
    local_18 = (undefined **)0x55a89e;
    CDataStore_ReadU32();
    if (local_68[0] != 0x16f3) {
LAB_0055a8dd:
      local_14 = (undefined1 ***)0x55a8e5;
      Import_CloseHandle();
      local_28 = &PTR_FUN_007ff9e4;
      if (local_1c == (undefined1 **)0xffffffff) {
        return;
      }
      local_14 = &local_1c;
      local_18 = &local_20;
      local_1c = &local_24;
      local_20 = (undefined1 *)0x55a90b;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
    local_14 = (undefined1 ***)&local_6c;
    local_18 = (undefined **)0x55a8b3;
    CDataStore_ReadU32_ApplyValues();
    if (local_6c == DAT_00c2a2a4) {
      local_14 = (undefined1 ***)&local_70;
      local_18 = (undefined **)0x55a8d7;
      CDataStore_ReadU32_ApplyValues();
      if (local_70 != 4) goto LAB_0055a8dd;
      local_14 = (undefined1 ***)&local_78;
      local_18 = (undefined **)0x55a91e;
      CDataStore_ReadU32();
      if (local_78 != 1) {
        local_14 = (undefined1 ***)0x55a92c;
        Import_CloseHandle();
        local_28 = &PTR_FUN_007ff9e4;
        if (local_1c == (undefined1 **)0xffffffff) {
          return;
        }
        local_14 = &local_1c;
        local_18 = &local_20;
        local_1c = &local_24;
        local_20 = (undefined1 *)0x55a952;
        (*(code *)PTR_FUN_007ff9e8)();
        return;
      }
      local_14 = (undefined1 ***)&stack0xfffffff0;
      local_18 = (undefined **)0x8;
      local_1c = (undefined1 **)0x55a96e;
      OsFile_ReadFileRetry();
      iVar1 = 0;
      if (0x4000 < local_4c) {
        local_14 = (undefined1 ***)0x0;
        local_18 = (undefined **)0x1ad;
        local_1c = (undefined1 **)s_E__build_buildWoW_WoW_Source_DB__00855b70;
        local_24 = (undefined1 *)0x55ab46;
        local_20 = local_417c;
        SMem3_FreeLockedAlways1();
      }
      local_14 = (undefined1 ***)0x55ab4e;
      Import_CloseHandle();
      extraout_ECX[4] = 0;
      local_14 = (undefined1 ***)0x55ab60;
      ItemNameCache_DrainEvenLinks();
      uVar2 = 0;
      if (extraout_ECX[6] != 0) {
        do {
          while ((local_14 = *(undefined1 ****)(iVar1 + extraout_ECX[7] + 8),
                 ((uint)local_14 & 1) == 0 && (local_14 != (undefined1 ***)0x0))) {
            local_18 = (undefined **)0x55ab89;
            (**(code **)*extraout_ECX)();
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0xc;
        } while (uVar2 < (uint)extraout_ECX[6]);
      }
    }
    else {
      local_14 = (undefined1 ***)0x55a8c6;
      Import_CloseHandle();
    }
  }
  else {
    local_14 = (undefined1 ***)0x55a88d;
    Import_CloseHandle();
  }
  local_28 = &PTR_FUN_007ff9e4;
  if (local_1c != (undefined1 **)0xffffffff) {
    local_14 = &local_1c;
    local_18 = &local_20;
    local_1c = &local_24;
    local_20 = (undefined1 *)0x55abb8;
    (*(code *)PTR_FUN_007ff9e8)();
  }
  return;
}

