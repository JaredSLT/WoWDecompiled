
void DefaultBindings_wtf(void)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = SFile2_LoadFile(0,s_WTF_DefaultBindings_wtf_00846e44,&local_8,0,1,1,0);
  if (iVar1 != 0) {
    UIBindings_LoadBindLine();
    SFile2_FreeBytes(local_8);
  }
  WTF_Account_StoreOrRunSlotCallback(1);
  WTF_Account_StoreOrRunSlotCallback(2);
  return;
}

