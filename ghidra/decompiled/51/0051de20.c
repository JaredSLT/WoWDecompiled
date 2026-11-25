
void __fastcall AddOn_WriteUrlShortcut(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_408 [1024];
  undefined1 local_8 [4];
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    OsFile_DeleteFileUtf8();
  }
  else {
    iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
    if (iVar1 != -1) {
      SStr_PrintfVaStack(local_408,0x400,s__InternetShortcut__URL__s_008538e0,param_2);
      puVar3 = local_8;
      uVar2 = SStr_Len(local_408);
      OsFile_WriteFile(uVar2,puVar3);
      Import_CloseHandle();
      return;
    }
  }
  return;
}

