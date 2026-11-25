
undefined4 __thiscall OsHandleStream_SeekQword(int param_1,int param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = param_3;
  if ((*(int *)(param_1 + 0x10) != param_2) || (*(int *)(param_1 + 0x14) != param_3)) {
    DVar2 = SetFilePointer(*(HANDLE *)(param_1 + 0xc),param_2,&param_3,0);
    if (DVar2 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      return 0;
    }
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return 1;
}

