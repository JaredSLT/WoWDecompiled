
void __fastcall NetClient_SendCmsgPing(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  Import_EnterCriticalSection();
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x1a64) = uVar1;
  CDataStore_AppendU32(0x1dc);
  iVar2 = *(int *)(param_1 + 0x1a68) + 1;
  *(int *)(param_1 + 0x1a68) = iVar2;
  CDataStore_AppendU32_CmsgPing(iVar2);
  if (*(int *)(param_1 + 0x70) == 6) {
    if (*(int *)(param_1 + 0x1ab0) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x1a68 + *(int *)(param_1 + 0x1ab0) * 4);
    }
    CDataStore_AppendU32_CmsgPing(uVar1);
  }
  Import_LeaveCriticalSection_3();
  local_10[2] = 0;
  NetClient_SendBufIfState6(&local_1c);
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

