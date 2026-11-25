
undefined4 __thiscall OsHandleStream_GetFileSize(DWORD param_1,DWORD *param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD local_8;
  
  local_8 = param_1;
  DVar1 = GetFileSize(*(HANDLE *)(param_1 + 0xc),&local_8);
  if (DVar1 == 0xffffffff) {
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      *param_2 = 0;
      param_2[1] = 0;
      return 0;
    }
  }
  *param_2 = DVar1;
  param_2[1] = local_8;
  return 1;
}

