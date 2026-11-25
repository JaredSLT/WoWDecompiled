
void __thiscall WowConnection_LockedSendIf194(int param_1,int param_2)

{
  undefined4 uVar1;
  
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0x194) != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    CDataStore_ReadSpan(&param_2,uVar1);
    WowConnection_CipherPrefixThenSendOrQueue(param_2,uVar1,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}

