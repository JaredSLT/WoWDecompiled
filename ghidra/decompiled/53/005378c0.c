
undefined4 __thiscall NetClient_OpenSocketFromInitialized(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x70) != 2) {
    SErr_FatalViaStack08(s_Expected__m_netState____NS_INITI_00855710,*(int *)(param_1 + 0x70));
    return 0;
  }
  *(undefined4 *)(param_1 + 0x70) = 5;
  WowConnection_ResolveThenBindConnect(param_2,param_3,0xffffffff);
  return 1;
}

