
void __fastcall
OsNet_BindUdpPortRangeIfReady(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (DAT_00885400 != 0) {
    OsNet_BindUdpPortRange(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

