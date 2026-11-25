
int __fastcall PrepatchLst_RunCommands(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_114 [260];
  undefined1 local_10 [4];
  char *local_c;
  char *local_8;
  
  iVar3 = 1;
  local_8 = (char *)0x0;
  thunk_SFile_LoadFile(param_1,s_prepatch_lst_00838a50,&local_8,local_10,1,0,0);
  if (local_8 == (char *)0x0) {
    return 0;
  }
  local_c = local_8;
  do {
    if ((*local_c == '\0') || (iVar3 == 0)) break;
    SStr_CopyTokenUntilDelim(&local_c,local_114,0x104,&DAT_0082edfc,0);
    uVar1 = SStr_Len(s_extract_00838a44);
    iVar2 = SStr_CmpN(local_114,s_extract_00838a44,uVar1);
    if (iVar2 == 0) {
      SStr_Len(s_extract_00838a44);
      iVar3 = SFile_LoadThenWriteOsFile();
    }
    else {
      uVar1 = SStr_Len(s_execute_00838a38);
      iVar2 = SStr_CmpN(local_114,s_execute_00838a38,uVar1);
      if (iVar2 == 0) {
        SStr_Len(s_execute_00838a38);
        iVar3 = thunk_CreateProcessW_Utf8_WaitIdle10000();
      }
      else {
        uVar1 = SStr_Len(s_delete_00838a30);
        iVar2 = SStr_CmpN(local_114,s_delete_00838a30,uVar1);
        if (iVar2 == 0) {
          SStr_Len(s_delete_00838a30);
          iVar3 = Prepatch_DeleteOrFlagWowPatchMpq();
        }
      }
    }
  } while (local_c != (char *)0x0);
  SFile_FreeChecked(local_8);
  return iVar3;
}

