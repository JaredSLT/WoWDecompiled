
void __fastcall OsFile_GetFileSizeLow(HANDLE param_1)

{
  DWORD local_8;
  
  GetFileSize(param_1,&local_8);
  return;
}

