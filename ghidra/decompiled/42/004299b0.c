
void CheckCpu_ProbeThreads(void)

{
  char cVar1;
  HANDLE hThread;
  int iVar2;
  undefined1 local_10 [4];
  int local_c;
  DWORD_PTR local_8;
  
  iVar2 = 0;
  local_c = DAT_0088441c;
  local_8 = 1;
  if (0 < DAT_0088441c) {
    do {
      (&DAT_00884424)[iVar2] = 0xff;
      hThread = (HANDLE)thunk_SThread_Create_4(CpuId_NoteAuthenticAMD,iVar2,local_10,0,s_s_CheckCpu_00833034);
      if (hThread == (HANDLE)0x0) {
        return;
      }
      SetThreadAffinityMask(hThread,local_8);
      Sleep(10);
      ResumeThread(hThread);
      cVar1 = (&DAT_00884424)[iVar2];
      while (cVar1 == -1) {
        Sleep(10);
        cVar1 = (&DAT_00884424)[iVar2];
      }
      CloseHandle(hThread);
      iVar2 = iVar2 + 1;
      local_8 = local_8 << 1;
    } while (iVar2 < local_c);
  }
  return;
}

