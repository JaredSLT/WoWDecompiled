
void EvtThread_SentinelThenRegisterExit(void)

{
  EvtThread_InitSentinelSelfLink();
  ExitReg_Unlink_DAT_00883eec();
  return;
}

