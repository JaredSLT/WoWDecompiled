
undefined4 CVar_WriteDirtyConfigWtf(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_214 [260];
  undefined1 local_110 [260];
  int local_c;
  int local_8;
  
  if (DAT_00c4edd8 == '\0') {
    return 1;
  }
  DAT_00c4edd8 = 0;
  SStr_CopyCapped(local_110,&DAT_008652d8,0x104);
  SStr_AppendCapped(local_110,DAT_00c4edd4,0x104);
  local_8 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
  if (local_8 == -1) {
    return 0;
  }
  uVar3 = DAT_00c4eda0;
  if ((DAT_00c4eda0 & 1) == 0) goto joined_r0x0063da0a;
  do {
    uVar3 = 0;
    do {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        Import_CloseHandle();
        return 1;
      }
      if ((((*(byte *)(uVar3 + 0x1c) & 1) != 0) &&
          (((iVar4 = *(int *)(uVar3 + 0x38), iVar4 != 0 ||
            (iVar4 = *(int *)(uVar3 + 0x20), iVar4 != 0)) ||
           (iVar4 = *(int *)(uVar3 + 0x30), iVar4 != 0)))) &&
         ((*(int *)(uVar3 + 0x30) == 0 ||
          (iVar1 = SStr_CmpNI(iVar4,*(int *)(uVar3 + 0x30),0x7fffffff), iVar1 != 0)))) {
        SStr_PrintfVaStack(local_214,0x104,s_SET__s___s__008652c8,*(undefined4 *)(uVar3 + 0x14),iVar4);
        piVar5 = &local_c;
        local_c = 0;
        uVar2 = SStr_Len(local_214);
        OsFile_WriteFile(uVar2,piVar5);
        if (local_c == 0) {
          Import_CloseHandle();
          return 0;
        }
      }
      uVar3 = *(uint *)(DAT_00c4ed98 + 4 + uVar3);
      if ((uVar3 & 1) != 0) break;
joined_r0x0063da0a:
    } while (uVar3 != 0);
  } while( true );
}

