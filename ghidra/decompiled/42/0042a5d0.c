
BOOL __fastcall OsFile_WriteFile(HANDLE param_1,LPCVOID param_2,DWORD param_3,LPDWORD param_4)

{
  BOOL BVar1;
  
  if (param_2 == (LPCVOID)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_4 == (LPDWORD)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  BVar1 = WriteFile(param_1,param_2,param_3,param_4,(LPOVERLAPPED)0x0);
  return BVar1;
}

