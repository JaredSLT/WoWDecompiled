
uint __thiscall OsHandleStream_WriteExact(int param_1,LPCVOID param_2,uint param_3,int param_4,DWORD param_5)

{
  uint uVar1;
  BOOL BVar2;
  DWORD local_8;
  
  local_8 = 0;
  uVar1 = OsHandleStream_SeekQword(param_3,param_4);
  if ((char)uVar1 != '\0') {
    BVar2 = WriteFile(*(HANDLE *)(param_1 + 0xc),param_2,param_5,&local_8,(LPOVERLAPPED)0x0);
    if ((BVar2 != 0) && (local_8 == param_5)) {
      *(DWORD *)(param_1 + 0x10) = local_8 + param_3;
      *(uint *)(param_1 + 0x14) = param_4 + (uint)CARRY4(local_8,param_3);
      return CONCAT31((int3)(local_8 + param_3 >> 8),1);
    }
    uVar1 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  return uVar1 & 0xffffff00;
}

