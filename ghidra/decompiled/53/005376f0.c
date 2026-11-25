
void __fastcall NetClient_TeardownIfConnected(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    NetClient_ReplaceWorldSocket();
    CritSec_WaitThreadOrStoreBc(0,0);
    WowConnection_Release();
    *(undefined4 *)(param_1 + 0x1a58) = 0;
    puVar2 = (undefined4 *)(param_1 + 0x74);
    for (iVar1 = 0x33c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = (undefined4 *)(param_1 + 0xd64);
    for (iVar1 = 0x33c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar1 = *(int *)(param_1 + 0x1a54);
    if (iVar1 != 0) {
      NetInternal_DestroyEventQueue();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    *(undefined4 *)(param_1 + 0x1a54) = 0;
    DAT_00c0d4b4 = DAT_00c0d4b4 + -1;
    if (DAT_00c0d4b4 == 0) {
      Import_Sleep();
      WowConnection_ShutdownNet();
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (DAT_00c0d4b4 == 0) {
      NetClient_LogTransferStats();
      return;
    }
  }
  return;
}

