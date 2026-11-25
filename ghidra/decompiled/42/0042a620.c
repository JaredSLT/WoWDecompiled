
undefined8 __fastcall OsFile_SetFilePointerQword(HANDLE param_1,DWORD param_2,LONG param_3,LONG param_4)

{
  DWORD DVar1;
  DWORD DVar2;
  LONG local_8;
  
  local_8 = param_4;
  DVar1 = SetFilePointer(param_1,param_3,&local_8,param_2);
  if ((DVar1 == 0xffffffff) && (DVar2 = GetLastError(), DVar2 != 0)) {
    return 0xffffffffffffffff;
  }
  return CONCAT44(local_8,DVar1);
}

