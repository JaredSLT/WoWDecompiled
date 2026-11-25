
undefined4 CGxDevice_Return2IfSlot58Without5c(void)

{
  int iVar1;
  
  if (*(int *)(DAT_00ce8a00 + 0x28) != 0) {
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x58) != 0) {
      iVar1 = thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(iVar1 + 0x5c) == 0) {
        return 2;
      }
    }
  }
  return 0;
}

