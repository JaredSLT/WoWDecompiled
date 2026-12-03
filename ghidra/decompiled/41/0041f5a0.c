
void Evt_ShutdownSchedInputAndFree(void)

{
  EvtSched_Shutdown();
  OsInput_SendNumLockThenClearMasks();
  CasPop_HeadToLinkOffset_2_2();
  ReleaseRefcountedGlobalIfZero();
  EventReg_FreeTypeChunks();
  return;
}

