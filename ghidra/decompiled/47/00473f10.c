
char Survey_dll(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_10 = 0;
  local_c = -1;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_18 = 0;
  local_5 = '\0';
  thunk_SFile_OpenArchiveFromPath(s_WDB_Survey_mpq_00838948,100,0,&local_10);
  if (((((local_10 != 0) &&
        (SFile_CheckArchiveSign(local_10,&local_28,&DAT_00838848,0x100,&DAT_00803b44,4), 4 < local_28)) &&
       (local_c = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f), local_c != -1)) &&
      ((iVar1 = thunk_SFile_LoadFile(local_10,s_Survey_dll_008389b8,&local_1c,&local_14,0,0,0), iVar1 != 0
       && (local_1c != 0)))) && (OsFile_WriteFile(local_14,&local_20), local_20 == local_14)) {
    Import_CloseHandle();
    local_c = -1;
    RetOnly_66();
    local_18 = Import_LoadLibraryA();
    if (((local_18 != 0) && (pcVar2 = (code *)CallBound_kernel32_GetProcAddress(), pcVar2 != (code *)0x0)) &&
       (puVar3 = (undefined4 *)
                 SMem3_AllocThenZeroIfFlag8(0x1004,s_E__build_buildWoW_WoW_Source_Glu_00838958,0x11b,0),
       puVar3 != (undefined4 *)0x0)) {
      puVar5 = puVar3;
      for (iVar1 = 0x401; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar3 = 4;
      *(undefined2 *)((int)puVar3 + 2) = 8;
      puVar3[1] = DAT_00c2a2a4;
      uVar4 = Login_Field78FromLogonObject();
      puVar3[2] = uVar4;
      iVar1 = (*pcVar2)();
      if ((iVar1 != 0) && (*(ushort *)((int)puVar3 + 2) < 0x1001)) {
        local_24 = 0x2000;
        puVar5 = (undefined4 *)
                 SMem3_AllocThenZeroIfFlag8(0x2000,s_E__build_buildWoW_WoW_Source_Glu_00838958,0x136,0);
        if (puVar5 != (undefined4 *)0x0) {
          iVar1 = zlib_compress_122(puVar3 + 1,*(undefined2 *)((int)puVar3 + 2),9);
          if ((iVar1 == 0) && (local_24 < 0x3e9)) {
            DAT_00b421f4 = (ushort)local_24;
            DAT_00b421f0 = (undefined4 *)
                           SMem3_AllocThenZeroIfFlag8(local_24 & 0xffff,
                                        s_E__build_buildWoW_WoW_Source_Glu_00838958,0x147,0);
            if (DAT_00b421f0 != (undefined4 *)0x0) {
              uVar6 = (uint)DAT_00b421f4;
              puVar8 = puVar5;
              puVar9 = DAT_00b421f0;
              for (uVar7 = (uint)(DAT_00b421f4 >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
              for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
                puVar8 = (undefined4 *)((int)puVar8 + 1);
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
            }
            local_5 = '\x01';
          }
          SMem3_FreeLockedAlways1(puVar5,s_E__build_buildWoW_WoW_Source_Glu_00838958,0x151,0);
        }
      }
      SMem3_FreeLockedAlways1(puVar3,s_delete_0082e1f8,0xffffffff,0);
      if (local_5 != '\0') goto LAB_00474140;
    }
  }
  ClientServices_SendOpcode4Flag1If194();
LAB_00474140:
  if (local_18 != 0) {
    Import_FreeLibrary();
  }
  if (local_1c != 0) {
    SFile_FreeChecked(local_1c);
  }
  if (local_c != -1) {
    Import_CloseHandle();
  }
  iVar1 = OsFile_Utf8PathIsFile();
  if (iVar1 != 0) {
    OsFile_DeleteFileUtf8();
  }
  if (local_10 != 0) {
    SFile_CloseArchive(local_10);
  }
  return local_5;
}

