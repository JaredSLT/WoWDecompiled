
bool __fastcall OsFile_WriteCreateASeekEndIfBit2(char *param_1,undefined4 *param_2,uint param_3)

{
  LPCSTR lpFileName;
  HANDLE hFile;
  uint uVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    lpFileName = (LPCSTR)SStr_ExpandRelToBaseOrExe(param_1);
    uVar1 = param_3 >> 2 & 1;
    SDir_CreateDirectoryPrefixesA();
    hFile = CreateFileA(lpFileName,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,
                        (uint)(uVar1 != 0) * 2 + 2,0x80,(HANDLE)0x0);
    *param_2 = hFile;
    if ((hFile != (HANDLE)0xffffffff) && (uVar1 != 0)) {
      SetFilePointer(hFile,0,(PLONG)0x0,2);
    }
    return hFile != (HANDLE)0xffffffff;
  }
  *param_2 = 0xffffffff;
  return false;
}

