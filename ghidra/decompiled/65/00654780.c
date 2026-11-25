
void SFile_StopServiceThread(void)

{
  if (DAT_00c53f70 != (HANDLE)0x0) {
    DAT_00c53f80 = 1;
    SetEvent(DAT_00c53f7c);
    WaitForSingleObject(DAT_00c53f70,1000);
    if (DAT_00c53f70 != (HANDLE)0x0) {
      CloseHandle(DAT_00c53f70);
      DAT_00c53f70 = (HANDLE)0x0;
    }
    if (DAT_00c53f7c != (HANDLE)0x0) {
      CloseHandle(DAT_00c53f7c);
      DAT_00c53f7c = (HANDLE)0x0;
    }
  }
  return;
}

