
void Listener_c2a3b4_StopNetworkThreads(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_00c2a3b4;
  if (DAT_00c2a3b4 == 0) {
    return;
  }
  *(undefined1 *)(DAT_00c2a3b4 + 8) = 1;
  RetOnly_254();
  TheOneByteWake();
  iVar2 = SSync_WaitOne(10000);
  if (iVar2 != 0) {
    ConsoleClient_VWriteLineStack08(s_Main_network_thread_did_not_send_0085f2ec);
  }
  iVar2 = SSync_WaitOne(5000);
  if (iVar2 != 0) {
    ConsoleClient_VWriteLineStack08(s_Main_network_thread_did_not_exit_0085f2c0);
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0xc)) {
    iVar4 = iVar1 + 0x20;
    do {
      *(undefined1 *)(iVar4 + 4) = 1;
      Import_SetEvent_2();
      NetThreads_ReleaseSem(1);
      iVar3 = SSync_WaitOne(10000);
      if (iVar3 != 0) {
        ConsoleClient_VWriteLineStack08(s_Network_thread__d_did_not_exit_n_0085f298,iVar2);
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x30;
    } while (iVar2 < *(int *)(iVar1 + 0xc));
  }
  return;
}

