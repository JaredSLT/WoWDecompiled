
void RaidInstanceInfo_ZeroHeaderThenRegisterExit(void)

{
  RaidInstanceInfo_ZeroHeader();
  thunk_Crt_AtexitMapOnexitResult_22();
  return;
}

