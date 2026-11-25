
undefined4 EzLcd_SavePageBmp(undefined4 param_1,LPCSTR param_2)

{
  uint nNumberOfBytesToWrite;
  int *lpBuffer;
  HANDLE hFile;
  BOOL BVar1;
  int iVar2;
  LPCVOID lpBuffer_00;
  uint uVar3;
  undefined2 local_18;
  int local_16;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_8;
  
  lpBuffer = (int *)LCDGfx_GetBitmapInfo();
  local_8 = SMem3_AllocThenZeroIfFlag8(lpBuffer[5],s_E__build_buildWoW_Engine_Source__008744ac,0x351,0);
  if (local_8 == 0) {
    return 0;
  }
  hFile = CreateFileA(param_2,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return 0;
  }
  local_18 = 0x4d42;
  local_16 = *lpBuffer + lpBuffer[8] * 4 + 0xe + lpBuffer[5];
  local_12 = 0;
  local_10 = 0;
  local_e = *lpBuffer + 0xe + lpBuffer[8] * 4;
  BVar1 = WriteFile(hFile,&local_18,0xe,&param_1,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  BVar1 = WriteFile(hFile,lpBuffer,lpBuffer[8] * 4 + 0x28,&param_1,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  nNumberOfBytesToWrite = lpBuffer[5];
  iVar2 = thunk_LCDGfx_CopyDibIntoBuffer();
  lpBuffer_00 = (LPCVOID)(iVar2 + 4);
  uVar3 = 0;
  if (nNumberOfBytesToWrite != 0) {
    do {
      *(char *)(uVar3 + (int)lpBuffer_00) = (0x80 < *(byte *)(uVar3 + (int)lpBuffer_00)) + -1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < nNumberOfBytesToWrite);
  }
  BVar1 = WriteFile(hFile,lpBuffer_00,nNumberOfBytesToWrite,&param_1,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  BVar1 = CloseHandle(hFile);
  if (BVar1 == 0) {
    return 0;
  }
  SMem3_FreeLockedAlways1(local_8,s_delete___0082e204,0xffffffff,0);
  return 1;
}

