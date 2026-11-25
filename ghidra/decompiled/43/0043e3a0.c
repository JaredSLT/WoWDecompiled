
void OsNet_TcpIoDispatchOrError13(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    OsNet_TcpIoDispatch_RecvOrError();
    return;
  }
  if (param_2 == 1) {
    OsNet_TcpFlushQueuedSend();
    return;
  }
  OsNet_LogWsaError(s__s_13_00834b90,PTR_s_Internal_error_00834808);
  return;
}

