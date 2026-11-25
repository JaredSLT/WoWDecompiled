
undefined4 AccountData_ApplyUpdate020c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_2;
  CDataStore_ReadU32(&local_c);
  CDataStore_ReadU32_ApplyValues(&param_2);
  if (param_2 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x14);
    CDataStore_ReadSpan(&local_10,iVar2);
    iVar1 = param_2;
    Crt_chkstk_Probe();
    local_8 = iVar1;
    SComp_Inflate113(&stack0xffffffe0,&local_8,local_10,iVar2);
    iVar1 = WTF_Account_OpenFile(1);
    if (iVar1 != -1) {
      OsFile_WriteFile(local_8,local_14);
      CloseHandle_SkipInvalid();
    }
  }
  local_c = local_c * 0x2c;
  (&DAT_0085dcfc)[local_c] = 0;
  if (*(int *)(&DAT_0085dd00 + local_c) != 0) {
    WTF_Account_StoreOrRunSlotCallback(*(undefined4 *)(&DAT_0085dd04 + local_c));
  }
  return 1;
}

