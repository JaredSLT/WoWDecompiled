
/* WARNING: Removing unreachable block (ram,0x0056885c) */
/* WARNING: Removing unreachable block (ram,0x00568860) */
/* WARNING: Removing unreachable block (ram,0x0056889f) */
/* WARNING: Removing unreachable block (ram,0x005688a9) */
/* WARNING: Removing unreachable block (ram,0x005688b1) */
/* WARNING: Removing unreachable block (ram,0x005688c5) */
/* WARNING: Removing unreachable block (ram,0x005688de) */
/* WARNING: Removing unreachable block (ram,0x005689f3) */
/* WARNING: Removing unreachable block (ram,0x005689f7) */
/* WARNING: Removing unreachable block (ram,0x00568a04) */
/* WARNING: Removing unreachable block (ram,0x005688f9) */
/* WARNING: Removing unreachable block (ram,0x0056891e) */
/* WARNING: Removing unreachable block (ram,0x00568931) */
/* WARNING: Removing unreachable block (ram,0x00568935) */
/* WARNING: Removing unreachable block (ram,0x00568937) */
/* WARNING: Removing unreachable block (ram,0x0056893b) */
/* WARNING: Removing unreachable block (ram,0x0056893f) */
/* WARNING: Removing unreachable block (ram,0x00568943) */
/* WARNING: Removing unreachable block (ram,0x0056895c) */
/* WARNING: Removing unreachable block (ram,0x0056896a) */
/* WARNING: Removing unreachable block (ram,0x00568999) */
/* WARNING: Removing unreachable block (ram,0x005689ae) */
/* WARNING: Removing unreachable block (ram,0x005689ba) */
/* WARNING: Removing unreachable block (ram,0x005689cf) */
/* re-data.md: 0x00c0e0fc */

void X00c0e0fc(void)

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
  local_14 = (undefined1 ***)0x5686a9;
  OsPath_CreateWideDirAndParents();
  local_14 = (undefined1 ***)extraout_ECX[0xb];
  local_18 = &PTR_DAT_00855b38;
  local_1c = (undefined1 **)s__s__s_00855b30;
  local_24 = local_17c;
  local_20 = (undefined1 *)0x104;
  local_28 = (undefined **)0x5686c8;
  SStr_PrintfVaStack();
  local_14 = (undefined1 ***)0x3f3f3f3f;
  local_18 = (undefined **)0x80;
  local_1c = (undefined1 **)0x3;
  local_20 = (undefined1 *)0x1;
  local_24 = (undefined1 *)0x5686e9;
  iVar1 = OsFile_CreateFileWUtf8Path();
  if (iVar1 == -1) {
    return;
  }
  local_14 = (undefined1 ***)&stack0xfffffff0;
  local_18 = (undefined **)0x14;
  local_4c = 0x4000;
  local_1c = (undefined1 **)0x568717;
  OsFile_ReadFileRetry();
  if (unaff_EDI != 0x14) {
    local_14 = (undefined1 ***)0x568724;
    Import_CloseHandle();
    return;
  }
  local_24 = local_417c;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 **)0xffffffff;
  local_14 = (undefined1 ***)0x0;
  local_28 = &PTR_FUN_007ff9e4;
  local_18 = (undefined **)0x56875d;
  CDataStore_ReadU32_ApplyValues();
  if (local_74 == extraout_ECX[10]) {
    local_14 = (undefined1 ***)local_68;
    local_18 = (undefined **)0x56877e;
    CDataStore_ReadU32();
    if (local_68[0] != 0x16f3) {
LAB_005687c0:
      local_14 = (undefined1 ***)0x5687c8;
      Import_CloseHandle();
      local_28 = &PTR_FUN_007ff9e4;
      if (local_1c == (undefined1 **)0xffffffff) {
        return;
      }
      local_14 = &local_1c;
      local_18 = &local_20;
      local_1c = &local_24;
      local_20 = (undefined1 *)0x5687ee;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
    local_14 = (undefined1 ***)&local_6c;
    local_18 = (undefined **)0x568793;
    CDataStore_ReadU32_ApplyValues();
    if (local_6c == DAT_00c2a2a4) {
      local_14 = (undefined1 ***)&local_70;
      local_18 = (undefined **)0x5687b7;
      CDataStore_ReadU32_ApplyValues();
      if (local_70 != 0x13c8) goto LAB_005687c0;
      local_14 = (undefined1 ***)&local_78;
      local_18 = (undefined **)0x568801;
      CDataStore_ReadU32();
      if (local_78 != 1) {
        local_14 = (undefined1 ***)0x56880f;
        Import_CloseHandle();
        local_28 = &PTR_FUN_007ff9e4;
        if (local_1c == (undefined1 **)0xffffffff) {
          return;
        }
        local_14 = &local_1c;
        local_18 = &local_20;
        local_1c = &local_24;
        local_20 = (undefined1 *)0x568835;
        (*(code *)PTR_FUN_007ff9e8)();
        return;
      }
      local_14 = (undefined1 ***)&stack0xfffffff0;
      local_18 = (undefined **)0x8;
      local_1c = (undefined1 **)0x568851;
      OsFile_ReadFileRetry();
      iVar1 = 0;
      if (0x4000 < local_4c) {
        local_14 = (undefined1 ***)0x0;
        local_18 = (undefined **)0x1ad;
        local_1c = (undefined1 **)s_E__build_buildWoW_WoW_Source_DB__00855b70;
        local_24 = (undefined1 *)0x568a33;
        local_20 = local_417c;
        SMem3_FreeLockedAlways1();
      }
      local_14 = (undefined1 ***)0x568a3b;
      Import_CloseHandle();
      extraout_ECX[4] = 0;
      local_14 = (undefined1 ***)0x568a4d;
      PetitionCache_DrainEvenLinks();
      uVar2 = 0;
      if (extraout_ECX[6] != 0) {
        do {
          while ((local_14 = *(undefined1 ****)(iVar1 + extraout_ECX[7] + 8),
                 ((uint)local_14 & 1) == 0 && (local_14 != (undefined1 ***)0x0))) {
            local_18 = (undefined **)0x568a6f;
            (**(code **)*extraout_ECX)();
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0xc;
        } while (uVar2 < (uint)extraout_ECX[6]);
      }
    }
    else {
      local_14 = (undefined1 ***)0x5687a6;
      Import_CloseHandle();
    }
  }
  else {
    local_14 = (undefined1 ***)0x56876d;
    Import_CloseHandle();
  }
  local_28 = &PTR_FUN_007ff9e4;
  if (local_1c != (undefined1 **)0xffffffff) {
    local_14 = &local_1c;
    local_18 = &local_20;
    local_1c = &local_24;
    local_20 = (undefined1 *)0x568a9e;
    (*(code *)PTR_FUN_007ff9e8)();
  }
  return;
}

