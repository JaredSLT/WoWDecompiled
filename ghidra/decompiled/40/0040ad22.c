
void Crt_FreeThreadData_Tls0082f34c(LPVOID param_1)

{
  if (DAT_0082f34c != 0xffffffff) {
    if ((param_1 != (LPVOID)0x0) || (param_1 = TlsGetValue(DAT_0082f34c), param_1 != (LPVOID)0x0)) {
      if (*(int *)((int)param_1 + 0x24) != 0) {
        Crt_FreeSbhOrHeap(*(int *)((int)param_1 + 0x24));
      }
      if (*(int *)((int)param_1 + 0x28) != 0) {
        Crt_FreeSbhOrHeap(*(int *)((int)param_1 + 0x28));
      }
      if (*(int *)((int)param_1 + 0x30) != 0) {
        Crt_FreeSbhOrHeap(*(int *)((int)param_1 + 0x30));
      }
      if (*(int *)((int)param_1 + 0x38) != 0) {
        Crt_FreeSbhOrHeap(*(int *)((int)param_1 + 0x38));
      }
      if (*(int *)((int)param_1 + 0x40) != 0) {
        Crt_FreeSbhOrHeap(*(int *)((int)param_1 + 0x40));
      }
      if (*(int *)((int)param_1 + 0x44) != 0) {
        Crt_FreeSbhOrHeap(*(int *)((int)param_1 + 0x44));
      }
      if (*(undefined **)((int)param_1 + 0x50) != &DAT_0082f2a0) {
        Crt_FreeSbhOrHeap(*(undefined **)((int)param_1 + 0x50));
      }
      Crt_FreeSbhOrHeap(param_1);
    }
    TlsSetValue(DAT_0082f34c,(LPVOID)0x0);
    return;
  }
  return;
}

