
undefined4 SSync_TlsPumpUntilFlag1014(int param_1)

{
  int iVar1;
  
  thunk_Import_TlsSetValue();
  *(undefined4 *)(param_1 + 0x1010) = 1;
  SSync_WaitOne(0xffffffff);
  iVar1 = *(int *)(param_1 + 0x1014);
  while (iVar1 == 0) {
    (**(code **)(param_1 + 0x1024))();
    Import_SetEvent_2();
    SSync_WaitOne(0xffffffff);
    iVar1 = *(int *)(param_1 + 0x1014);
  }
  *(undefined4 *)(param_1 + 0x1010) = 0;
  return 0;
}

