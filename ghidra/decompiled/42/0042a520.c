
BOOL __fastcall OsFile_ReadFileRetry(HANDLE param_1,LPVOID param_2,DWORD param_3,LPDWORD param_4)

{
  DWORD DVar1;
  BOOL BVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 == (LPVOID)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_4 != (LPDWORD)0x0) {
    uVar4 = OsFile_SetFilePointerQword(0,0);
    iVar3 = 0;
    do {
      if (2 < iVar3) {
        return 0;
      }
      if (iVar3 != 0) {
        DVar1 = GetLastError();
        if ((DVar1 != 0x6f8) && (DVar1 != 8)) {
          return 0;
        }
        Sleep(10);
        OsFile_SetFilePointerQword(uVar4);
      }
      BVar2 = ReadFile(param_1,param_2,param_3,param_4,(LPOVERLAPPED)0x0);
      iVar3 = iVar3 + 1;
      if (BVar2 != 0) {
        return BVar2;
      }
    } while( true );
  }
  SErr_SetCachedError(0x57);
  return 0;
}

