
void OsPath_CreateWideDirAndParents_StormLog_OpenNamedSlot_StormLog_StoreSlotField120(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_8;
  
  OsPath_CreateWideDirAndParents();
  iVar1 = StormLog_OpenNamedSlot(s_Logs_BaseFileCacheDump_txt_00832ba4,0,&uStack_8);
  if (iVar1 == 0) {
    return;
  }
  StormLog_StoreSlotField120(uStack_8,0);
  thunk_StormLog_VPrintStampAndFlush(uStack_8,s__________________________________00832b60);
  thunk_StormLog_VPrintStampAndFlush(uStack_8,s_Base_File_Cache__00832b48);
  iVar1 = 0;
  iVar3 = 0;
  uVar2 = DAT_00883e3c;
  if ((DAT_00883e3c & 1) == 0) goto joined_r0x0041bfd6;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        thunk_StormLog_VPrintStampAndFlush(uStack_8,s_TOTAL____d_bytes_for__d_files_00832b18,iVar3,iVar1);
        StormLog_FlushCloseFreeSlot(uStack_8);
        return;
      }
      thunk_StormLog_VPrintStampAndFlush(uStack_8,s__8d___s___d__00832b38,*(undefined4 *)(uVar2 + 0x1c),
                   *(undefined4 *)(uVar2 + 0x14),*(undefined4 *)(uVar2 + 0x28));
      iVar3 = iVar3 + *(int *)(uVar2 + 0x1c);
      uVar2 = *(uint *)(DAT_00883e34 + 4 + uVar2);
      iVar1 = iVar1 + 1;
      if ((uVar2 & 1) != 0) break;
joined_r0x0041bfd6:
    } while (uVar2 != 0);
  } while( true );
}

