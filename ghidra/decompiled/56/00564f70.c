
/* WARNING: Removing unreachable block (ram,0x0056514c) */
/* WARNING: Removing unreachable block (ram,0x00565150) */
/* WARNING: Removing unreachable block (ram,0x0056518f) */
/* WARNING: Removing unreachable block (ram,0x00565199) */
/* WARNING: Removing unreachable block (ram,0x005651a1) */
/* WARNING: Removing unreachable block (ram,0x005651b5) */
/* WARNING: Removing unreachable block (ram,0x005651ce) */
/* WARNING: Removing unreachable block (ram,0x005652e3) */
/* WARNING: Removing unreachable block (ram,0x005652e7) */
/* WARNING: Removing unreachable block (ram,0x005652f4) */
/* WARNING: Removing unreachable block (ram,0x005651e9) */
/* WARNING: Removing unreachable block (ram,0x0056520e) */
/* WARNING: Removing unreachable block (ram,0x00565221) */
/* WARNING: Removing unreachable block (ram,0x00565225) */
/* WARNING: Removing unreachable block (ram,0x00565227) */
/* WARNING: Removing unreachable block (ram,0x0056522b) */
/* WARNING: Removing unreachable block (ram,0x0056522f) */
/* WARNING: Removing unreachable block (ram,0x00565233) */
/* WARNING: Removing unreachable block (ram,0x0056524c) */
/* WARNING: Removing unreachable block (ram,0x0056525a) */
/* WARNING: Removing unreachable block (ram,0x00565289) */
/* WARNING: Removing unreachable block (ram,0x0056529e) */
/* WARNING: Removing unreachable block (ram,0x005652aa) */
/* WARNING: Removing unreachable block (ram,0x005652bf) */
/* re-data.md: 0x00c0e174 */

void X00c0e174(void)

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
  local_14 = (undefined1 ***)0x564f99;
  OsPath_CreateWideDirAndParents();
  local_14 = (undefined1 ***)extraout_ECX[0xb];
  local_18 = &PTR_DAT_00855b38;
  local_1c = (undefined1 **)s__s__s_00855b30;
  local_24 = local_17c;
  local_20 = (undefined1 *)0x104;
  local_28 = (undefined **)0x564fb8;
  SStr_PrintfVaStack();
  local_14 = (undefined1 ***)0x3f3f3f3f;
  local_18 = (undefined **)0x80;
  local_1c = (undefined1 **)0x3;
  local_20 = (undefined1 *)0x1;
  local_24 = (undefined1 *)0x564fd9;
  iVar1 = OsFile_CreateFileWUtf8Path();
  if (iVar1 == -1) {
    return;
  }
  local_14 = (undefined1 ***)&stack0xfffffff0;
  local_18 = (undefined **)0x14;
  local_4c = 0x4000;
  local_1c = (undefined1 **)0x565007;
  OsFile_ReadFileRetry();
  if (unaff_EDI != 0x14) {
    local_14 = (undefined1 ***)0x565014;
    Import_CloseHandle();
    return;
  }
  local_24 = local_417c;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 **)0xffffffff;
  local_14 = (undefined1 ***)0x0;
  local_28 = &PTR_FUN_007ff9e4;
  local_18 = (undefined **)0x56504d;
  CDataStore_ReadU32_ApplyValues();
  if (local_74 == extraout_ECX[10]) {
    local_14 = (undefined1 ***)local_68;
    local_18 = (undefined **)0x56506e;
    CDataStore_ReadU32();
    if (local_68[0] != 0x16f3) {
LAB_005650b0:
      local_14 = (undefined1 ***)0x5650b8;
      Import_CloseHandle();
      local_28 = &PTR_FUN_007ff9e4;
      if (local_1c == (undefined1 **)0xffffffff) {
        return;
      }
      local_14 = &local_1c;
      local_18 = &local_20;
      local_1c = &local_24;
      local_20 = (undefined1 *)0x5650de;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
    local_14 = (undefined1 ***)&local_6c;
    local_18 = (undefined **)0x565083;
    CDataStore_ReadU32_ApplyValues();
    if (local_6c == DAT_00c2a2a4) {
      local_14 = (undefined1 ***)&local_70;
      local_18 = (undefined **)0x5650a7;
      CDataStore_ReadU32_ApplyValues();
      if (local_70 != 0x404) goto LAB_005650b0;
      local_14 = (undefined1 ***)&local_78;
      local_18 = (undefined **)0x5650f1;
      CDataStore_ReadU32();
      if (local_78 != 1) {
        local_14 = (undefined1 ***)0x5650ff;
        Import_CloseHandle();
        local_28 = &PTR_FUN_007ff9e4;
        if (local_1c == (undefined1 **)0xffffffff) {
          return;
        }
        local_14 = &local_1c;
        local_18 = &local_20;
        local_1c = &local_24;
        local_20 = (undefined1 *)0x565125;
        (*(code *)PTR_FUN_007ff9e8)();
        return;
      }
      local_14 = (undefined1 ***)&stack0xfffffff0;
      local_18 = (undefined **)0x8;
      local_1c = (undefined1 **)0x565141;
      OsFile_ReadFileRetry();
      iVar1 = 0;
      if (0x4000 < local_4c) {
        local_14 = (undefined1 ***)0x0;
        local_18 = (undefined **)0x1ad;
        local_1c = (undefined1 **)s_E__build_buildWoW_WoW_Source_DB__00855b70;
        local_24 = (undefined1 *)0x565323;
        local_20 = local_417c;
        SMem3_FreeLockedAlways1();
      }
      local_14 = (undefined1 ***)0x56532b;
      Import_CloseHandle();
      extraout_ECX[4] = 0;
      local_14 = (undefined1 ***)0x56533d;
      PageTextCache_UnlinkChain();
      uVar2 = 0;
      if (extraout_ECX[6] != 0) {
        do {
          while ((local_14 = *(undefined1 ****)(iVar1 + extraout_ECX[7] + 8),
                 ((uint)local_14 & 1) == 0 && (local_14 != (undefined1 ***)0x0))) {
            local_18 = (undefined **)0x56535f;
            (**(code **)*extraout_ECX)();
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0xc;
        } while (uVar2 < (uint)extraout_ECX[6]);
      }
    }
    else {
      local_14 = (undefined1 ***)0x565096;
      Import_CloseHandle();
    }
  }
  else {
    local_14 = (undefined1 ***)0x56505d;
    Import_CloseHandle();
  }
  local_28 = &PTR_FUN_007ff9e4;
  if (local_1c != (undefined1 **)0xffffffff) {
    local_14 = &local_1c;
    local_18 = &local_20;
    local_1c = &local_24;
    local_20 = (undefined1 *)0x56538e;
    (*(code *)PTR_FUN_007ff9e8)();
  }
  return;
}

