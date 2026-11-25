
void CAsyncObject_Shutdown(void)

{
  uint uVar1;
  
  Import_SetEvent_2();
  Import_SetEvent_2();
  SSync_WaitOne(0xffffffff);
  CAsyncObject_Shutdown_RunAndUnlink();
  while ((uVar1 = DAT_00885674, (DAT_00885674 & 1) == 0 && (DAT_00885674 != 0))) {
    CAsyncObject_Shutdown_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar1,s___AVCAsyncObject___00835064,0xfffffffe,0);
  }
  DAT_008856b8 = 0;
  DAT_0088565c = 0;
  DAT_00885668 = 0;
  DAT_008856d8 = 0;
  EvtHandler_RemoveForTls(0,0xffffffff);
  return;
}

