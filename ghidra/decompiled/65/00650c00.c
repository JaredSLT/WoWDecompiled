
void SFile_StartServiceThread(void)

{
  if (DAT_00c53f70 == (HANDLE)0x0) {
    DAT_00c53f7c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    DAT_00c53f70 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,EVENTREC_ServiceThread,(LPVOID)0x0,0,
                                &DAT_00c53f44);
    SetThreadPriority(DAT_00c53f70,1);
  }
  return;
}

