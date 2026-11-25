
void __fastcall NetThreads_StopAndJoin(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 8) = 1;
  RetOnly_254();
  TheOneByteWake();
  iVar1 = SSync_WaitOne(10000);
  if (iVar1 != 0) {
    ConsoleClient_VWriteLineStack08(s_Main_network_thread_did_not_send_0085f2ec);
  }
  iVar1 = SSync_WaitOne(5000);
  if (iVar1 != 0) {
    ConsoleClient_VWriteLineStack08(s_Main_network_thread_did_not_exit_0085f2c0);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar3 = param_1 + 0x20;
    do {
      *(undefined1 *)(iVar3 + 4) = 1;
      Import_SetEvent_2();
      NetThreads_ReleaseSem(1);
      iVar2 = SSync_WaitOne(10000);
      if (iVar2 != 0) {
        ConsoleClient_VWriteLineStack08(s_Network_thread__d_did_not_exit_n_0085f298,iVar1);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}

