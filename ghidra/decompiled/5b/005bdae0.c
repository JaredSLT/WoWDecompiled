
void WowConnection_DispatchEventBits(int param_1,uint param_2)

{
  do {
    if ((param_2 & 1) != 0) {
      WowConnection_DrainSendOrError();
    }
    if ((param_2 & 2) != 0) {
      WowConnection_DispatchAcceptOrRecv();
    }
    if ((param_2 & 4) != 0) {
      WowConnection_ConnectCallbackIfState2();
    }
    if ((param_2 & 8) != 0) {
      WowConnection_FailState6AndRelease();
    }
    Import_EnterCriticalSection();
    param_2 = *(uint *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    Import_LeaveCriticalSection_3();
  } while (param_2 != 0);
  return;
}

