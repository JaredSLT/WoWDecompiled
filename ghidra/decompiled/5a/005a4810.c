
int __thiscall Tga_WriteSectionsOrDelete(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  uint local_8;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    SErr_SetCachedError(0xf7200081);
    return 0;
  }
  iVar2 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
  if (iVar2 == -1) {
    return 0;
  }
  local_c = 0;
  iVar2 = OsFile_WriteFile(0x12,&local_8);
  if ((iVar2 != 0) && (local_8 == 0x12)) {
    bVar1 = *(byte *)(param_1 + 8);
    if (bVar1 != 0) {
      iVar2 = OsFile_WriteFile(bVar1,&local_8);
      if ((iVar2 == 0) || (local_8 != *(byte *)(param_1 + 8))) goto LAB_005a4989;
    }
    if (*(char *)(param_1 + 9) == '\0') {
LAB_005a494c:
      iVar2 = OsFile_WriteFile(*(undefined4 *)(param_1 + 0x3c),&local_8);
      if ((iVar2 != 0) && (local_8 == *(uint *)(param_1 + 0x3c))) {
        iVar2 = OsFile_WriteFile(0x1a,&local_8);
        if ((iVar2 != 0) && (iVar2 = 1, local_8 == 0x1a)) goto LAB_005a498c;
      }
    }
    else {
      uVar3 = *(byte *)(param_1 + 0xf) / 3;
      if (7 < uVar3) {
        uVar3 = 8;
      }
      iVar2 = OsFile_WriteFile(((int)(uVar3 * 3) >> 3) * (uint)*(ushort *)(param_1 + 0xd),&local_8);
      if (iVar2 != 0) {
        uVar3 = *(byte *)(param_1 + 0xf) / 3;
        if (7 < uVar3) {
          uVar3 = 8;
        }
        if (local_8 == ((int)(uVar3 * 3) >> 3) * (uint)*(ushort *)(param_1 + 0xd))
        goto LAB_005a494c;
      }
    }
  }
LAB_005a4989:
  iVar2 = local_c;
LAB_005a498c:
  Import_CloseHandle();
  if (iVar2 == 0) {
    OsFile_DeleteFileUtf8();
  }
  return iVar2;
}

