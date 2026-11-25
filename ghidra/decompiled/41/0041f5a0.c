
void Evt_ShutdownSchedInputAndFree(void)

{
  EvtSched_Shutdown();
  OsInput_SendNumLockThenClearMasks();
  Code_b9643f88();
  ReleaseRefcountedGlobalIfZero();
  EventReg_FreeTypeChunks();
  return;
}

