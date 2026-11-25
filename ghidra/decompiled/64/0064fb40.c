
undefined4 __thiscall SCmd_LoadTextFile(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HANDLE hFile;
  DWORD nNumberOfBytesToRead;
  LPVOID lpBuffer;
  undefined4 uVar1;
  DWORD local_8;
  
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    if (param_4 != 0) {
      SCmd_ReportSyntaxError(param_1);
    }
    return 0;
  }
  nNumberOfBytesToRead = GetFileSize(hFile,(LPDWORD)0x0);
  lpBuffer = (LPVOID)SMem3_AllocThenZeroIfFlag8(nNumberOfBytesToRead + 1,
                                  s_E__build_buildWoW_Storm_Source_S_008664d8,0x153,0);
  ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,&local_8,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  *(undefined1 *)(local_8 + (int)lpBuffer) = 0;
  uVar1 = SCmd_TokenizeDispatch(param_2,param_3,param_4);
  SMem3_FreeLockedAlways1(lpBuffer,s_E__build_buildWoW_Storm_Source_S_008664d8,0x164,0);
  return uVar1;
}

