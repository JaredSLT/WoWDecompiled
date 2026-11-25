
void __fastcall WowConnection_BindNonblockThenConnect(int param_1)

{
  int iVar1;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_8;
  
  if (-1 < *(int *)(param_1 + 4)) {
    if (*(int *)(param_1 + 0xc4) != 0) {
      NetObj_Unlink62cThenOneByteWake(param_1);
    }
    BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  Import_EnterCriticalSection();
  iVar1 = WowConnection_CreateSocket();
  *(int *)(param_1 + 4) = iVar1;
  if (-1 < iVar1) {
    local_8 = 1;
    Ordinal_12(iVar1,0x8004667e,&local_8);
    local_18 = 2;
    local_16 = Ordinal_9(*(undefined2 *)(param_1 + 0x68));
    local_14 = *(undefined4 *)(param_1 + 100);
    if (*(int *)(param_1 + 0xc4) == 0) {
      NetObj_Link62cThenTcpNoDelay(param_1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    TheOneByteWake_SetField10(2);
    iVar1 = Ordinal_4(*(undefined4 *)(param_1 + 4),&local_18,0x10);
    if (-1 < iVar1) goto LAB_005b6d7a;
    iVar1 = Ordinal_111();
    if (iVar1 == 0x2733) goto LAB_005b6d7a;
    NetObj_Unlink62cThenOneByteWake(param_1);
    BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  TheOneByteWake_SetField10(8);
LAB_005b6d7a:
  Import_LeaveCriticalSection_3();
  return;
}

