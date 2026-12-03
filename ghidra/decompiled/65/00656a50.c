
void SFile_QueueNode1c_SetEventC53f7c_OrErr57(int param_1,int param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  Store_EnterCriticalSection();
  if ((0 < param_2) && (DAT_00c53f7c != (HANDLE)0x0)) {
    SetEvent(DAT_00c53f7c);
  }
  return;
}

