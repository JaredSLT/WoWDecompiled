
uint __thiscall
OsHandleStream_ReadRetry3(int param_1,LPVOID param_2,uint param_3,int param_4,DWORD param_5,LPDWORD param_6)

{
  uint uVar1;
  BOOL BVar2;
  DWORD *lpNumberOfBytesRead;
  DWORD local_c;
  DWORD local_8;
  
  local_8 = 1;
  lpNumberOfBytesRead = param_6;
  if (param_6 == (LPDWORD)0x0) {
    local_8 = param_5;
    lpNumberOfBytesRead = &local_c;
  }
  *lpNumberOfBytesRead = 0;
  param_6 = (LPDWORD)0x0;
  while( true ) {
    uVar1 = OsHandleStream_SeekQword(param_3,param_4);
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
    BVar2 = ReadFile(*(HANDLE *)(param_1 + 0xc),param_2,param_5,lpNumberOfBytesRead,
                     (LPOVERLAPPED)0x0);
    uVar1 = *lpNumberOfBytesRead;
    *(uint *)(param_1 + 0x10) = uVar1 + param_3;
    *(uint *)(param_1 + 0x14) = param_4 + (uint)CARRY4(uVar1,param_3);
    if (BVar2 != 0) break;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    Sleep(10);
    param_6 = (LPDWORD)((int)param_6 + 1);
    if (2 < (int)param_6) {
      return 0;
    }
  }
  if (*lpNumberOfBytesRead < local_8) {
    return 0;
  }
  return 1;
}

