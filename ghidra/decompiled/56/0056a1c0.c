
/* WARNING: Removing unreachable block (ram,0x0056a39c) */
/* WARNING: Removing unreachable block (ram,0x0056a3a0) */
/* WARNING: Removing unreachable block (ram,0x0056a3df) */
/* WARNING: Removing unreachable block (ram,0x0056a3e9) */
/* WARNING: Removing unreachable block (ram,0x0056a3f1) */
/* WARNING: Removing unreachable block (ram,0x0056a405) */
/* WARNING: Removing unreachable block (ram,0x0056a41e) */
/* WARNING: Removing unreachable block (ram,0x0056a532) */
/* WARNING: Removing unreachable block (ram,0x0056a536) */
/* WARNING: Removing unreachable block (ram,0x0056a543) */
/* WARNING: Removing unreachable block (ram,0x0056a439) */
/* WARNING: Removing unreachable block (ram,0x0056a45e) */
/* WARNING: Removing unreachable block (ram,0x0056a471) */
/* WARNING: Removing unreachable block (ram,0x0056a475) */
/* WARNING: Removing unreachable block (ram,0x0056a477) */
/* WARNING: Removing unreachable block (ram,0x0056a47b) */
/* WARNING: Removing unreachable block (ram,0x0056a47f) */
/* WARNING: Removing unreachable block (ram,0x0056a483) */
/* WARNING: Removing unreachable block (ram,0x0056a49c) */
/* WARNING: Removing unreachable block (ram,0x0056a4aa) */
/* WARNING: Removing unreachable block (ram,0x0056a4db) */
/* WARNING: Removing unreachable block (ram,0x0056a4f0) */
/* WARNING: Removing unreachable block (ram,0x0056a4f9) */
/* WARNING: Removing unreachable block (ram,0x0056a50e) */
/* re-data.md: 0x00c0e0c0 */

void X00c0e0c0(void)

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
  local_14 = (undefined1 ***)0x56a1e9;
  OsPath_CreateWideDirAndParents();
  local_14 = (undefined1 ***)extraout_ECX[0xb];
  local_18 = &PTR_DAT_00855b38;
  local_1c = (undefined1 **)s__s__s_00855b30;
  local_24 = local_17c;
  local_20 = (undefined1 *)0x104;
  local_28 = (undefined **)0x56a208;
  SStr_PrintfVaStack();
  local_14 = (undefined1 ***)0x3f3f3f3f;
  local_18 = (undefined **)0x80;
  local_1c = (undefined1 **)0x3;
  local_20 = (undefined1 *)0x1;
  local_24 = (undefined1 *)0x56a229;
  iVar1 = OsFile_CreateFileWUtf8Path();
  if (iVar1 == -1) {
    return;
  }
  local_14 = (undefined1 ***)&stack0xfffffff0;
  local_18 = (undefined **)0x14;
  local_4c = 0x4000;
  local_1c = (undefined1 **)0x56a257;
  OsFile_ReadFileRetry();
  if (unaff_EDI != 0x14) {
    local_14 = (undefined1 ***)0x56a264;
    Import_CloseHandle();
    return;
  }
  local_24 = local_417c;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 **)0xffffffff;
  local_14 = (undefined1 ***)0x0;
  local_28 = &PTR_FUN_007ff9e4;
  local_18 = (undefined **)0x56a29d;
  CDataStore_ReadU32_ApplyValues();
  if (local_74 == extraout_ECX[10]) {
    local_14 = (undefined1 ***)local_68;
    local_18 = (undefined **)0x56a2be;
    CDataStore_ReadU32();
    if (local_68[0] != 0x16f3) {
LAB_0056a300:
      local_14 = (undefined1 ***)0x56a308;
      Import_CloseHandle();
      local_28 = &PTR_FUN_007ff9e4;
      if (local_1c == (undefined1 **)0xffffffff) {
        return;
      }
      local_14 = &local_1c;
      local_18 = &local_20;
      local_1c = &local_24;
      local_20 = (undefined1 *)0x56a32e;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
    local_14 = (undefined1 ***)&local_6c;
    local_18 = (undefined **)0x56a2d3;
    CDataStore_ReadU32_ApplyValues();
    if (local_6c == DAT_00c2a2a4) {
      local_14 = (undefined1 ***)&local_70;
      local_18 = (undefined **)0x56a2f7;
      CDataStore_ReadU32_ApplyValues();
      if (local_70 != 8000) goto LAB_0056a300;
      local_14 = (undefined1 ***)&local_78;
      local_18 = (undefined **)0x56a341;
      CDataStore_ReadU32();
      if (local_78 != 1) {
        local_14 = (undefined1 ***)0x56a34f;
        Import_CloseHandle();
        local_28 = &PTR_FUN_007ff9e4;
        if (local_1c == (undefined1 **)0xffffffff) {
          return;
        }
        local_14 = &local_1c;
        local_18 = &local_20;
        local_1c = &local_24;
        local_20 = (undefined1 *)0x56a375;
        (*(code *)PTR_FUN_007ff9e8)();
        return;
      }
      local_14 = (undefined1 ***)&stack0xfffffff0;
      local_18 = (undefined **)0x8;
      local_1c = (undefined1 **)0x56a391;
      OsFile_ReadFileRetry();
      iVar1 = 0;
      if (0x4000 < local_4c) {
        local_14 = (undefined1 ***)0x0;
        local_18 = (undefined **)0x1ad;
        local_1c = (undefined1 **)s_E__build_buildWoW_WoW_Source_DB__00855b70;
        local_24 = (undefined1 *)0x56a572;
        local_20 = local_417c;
        SMem3_FreeLockedAlways1();
      }
      local_14 = (undefined1 ***)0x56a57a;
      Import_CloseHandle();
      extraout_ECX[4] = 0;
      local_14 = (undefined1 ***)0x56a58c;
      ItemTextCache_UnlinkChain();
      uVar2 = 0;
      if (extraout_ECX[6] != 0) {
        do {
          while ((local_14 = *(undefined1 ****)(iVar1 + extraout_ECX[7] + 8),
                 ((uint)local_14 & 1) == 0 && (local_14 != (undefined1 ***)0x0))) {
            local_18 = (undefined **)0x56a5ae;
            (**(code **)*extraout_ECX)();
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0xc;
        } while (uVar2 < (uint)extraout_ECX[6]);
      }
    }
    else {
      local_14 = (undefined1 ***)0x56a2e6;
      Import_CloseHandle();
    }
  }
  else {
    local_14 = (undefined1 ***)0x56a2ad;
    Import_CloseHandle();
  }
  local_28 = &PTR_FUN_007ff9e4;
  if (local_1c != (undefined1 **)0xffffffff) {
    local_14 = &local_1c;
    local_18 = &local_20;
    local_1c = &local_24;
    local_20 = (undefined1 *)0x56a5dd;
    (*(code *)PTR_FUN_007ff9e8)();
  }
  return;
}

