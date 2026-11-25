
uint __thiscall OsHandleStream_Truncate(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  BOOL BVar2;
  
  uVar1 = OsHandleStream_SeekQword(param_2,param_3);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  BVar2 = SetEndOfFile(*(HANDLE *)(param_1 + 0xc));
  return (uint)(BVar2 != 0);
}

