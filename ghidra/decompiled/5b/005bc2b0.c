
void Grunt_SeedThenConnectHostPort(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = thunk_Crt_CacheTzThenLoctimeNow();
    CRndSeed__SetSeed(uVar1);
    uVar1 = Grunt_OnServerConnected_StorePortReturnAddr();
    Grunt_ConnectHostPort(uVar1,local_10);
    return;
  }
  (**(code **)(*param_3 + 0xc))(0,0,0);
  return;
}

