
void __fastcall NetObj_StartDnsIfSlot80Clear(int param_1)

{
  if (*(int *)(param_1 + 0x80) == 0) {
    CritSec_StoreDword80(1);
    OsTcp_StartDns_IfReady(Grunt_SeedThenConnectHostPort,param_1);
  }
  return;
}

