
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SavedVariables_bak_flush(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_214 [260];
  undefined1 local_110 [260];
  undefined1 local_c [4];
  int local_8;
  
  local_8 = 0;
  iVar2 = SavedVariables_lua();
  if (iVar2 == 0) {
LAB_0049186a:
    iVar2 = 0;
    _DAT_00b4b47c = 0;
    while (((DAT_00b4b478 & 1) == 0 && (DAT_00b4b478 != 0))) {
      TSExplicitList_SAVEDVARIABLE_UnlinkNode();
    }
    uVar3 = 0;
    if (DAT_00b4b484 != 0) {
      do {
        while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00b4b488), (uVar1 & 1) == 0 && (uVar1 != 0))) {
          (*(code *)*DAT_00b4b46c)(uVar1);
        }
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (uVar3 < DAT_00b4b484);
    }
  }
  else {
    iVar2 = OsFile_Utf8PathIsFile();
    if (iVar2 == 0) {
      local_8 = 1;
    }
    else {
      SStr_CopyCapped(local_214,local_110,0x104);
      SStr_AppendCapped(local_214,&DAT_008431e4,0x104);
      OsFile_MoveFileUtf8();
    }
    iVar2 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
    if (iVar2 != -1) {
      uVar3 = DAT_00b4b478;
      if ((DAT_00b4b478 & 1) == 0) goto joined_r0x004917e5;
      do {
        uVar3 = 0;
        do {
          if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
            OsFile_WriteFile(2,local_c);
            Import_CloseHandle();
            if (local_8 != 0) {
              FILEMAP_DrainBucketsClearFlag();
            }
            goto LAB_0049186a;
          }
          iVar2 = SStr_Dup(*(undefined4 *)(uVar3 + 0x14),s__________storm_h_stpl_h_008362c0,
                               0x8a9);
          FrameScript_WriteKey2Len3ThenFormat();
          if (iVar2 != 0) {
            SMem3_FreeLockedAlways1(iVar2,s__________storm_h_stpl_h_008362c0,0x8b3,0);
          }
          uVar3 = *(uint *)(DAT_00b4b470 + 4 + uVar3);
          if ((uVar3 & 1) != 0) break;
joined_r0x004917e5:
        } while (uVar3 != 0);
      } while( true );
    }
  }
  return;
}

