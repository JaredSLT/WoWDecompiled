
void __thiscall OsNet_IocpPump(int param_1,int *param_2)

{
  int *dwMilliseconds;
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18;
  LPOVERLAPPED local_10;
  int local_c;
  DWORD local_8;
  
  dwMilliseconds = param_2;
  piVar3 = (int *)0x0;
  local_18.s.LowPart = 0;
  local_18.s.HighPart = 0;
  local_c = param_1;
  if (param_2 != (int *)0xffffffff) {
    if (DAT_008855c4 == 0) {
      local_18.s.LowPart = GetTickCount();
    }
    else {
      QueryPerformanceCounter(&local_18);
    }
  }
  iVar1 = GetQueuedCompletionStatus
                    (*(HANDLE *)(param_1 + 0x610),&local_8,(PULONG_PTR)&param_2,&local_10,
                     (DWORD)dwMilliseconds);
  do {
    if ((DAT_008855cc != 0) ||
       (((dwMilliseconds != (int *)0xffffffff && (iVar1 == 0)) && (local_10 == (LPOVERLAPPED)0x0))))
    {
      return;
    }
    if (param_2 == (int *)0x0) {
      if (local_10 != (LPOVERLAPPED)0x0) {
        if (local_10[1].Internal == 2) {
          OsNet_TCPACCEPT_OpenIfSocketTaken((undefined1 *)((int)&local_10[-1].u + 4),iVar1);
        }
        else {
          OsNet_LogWsaError(&DAT_008349cc,PTR_s_Unknown_overlap_type_00834838);
        }
      }
    }
    else {
      if ((iVar1 != 0) && (local_10 != (LPOVERLAPPED)0x0)) {
        if (local_10[1].Internal != 0) {
          if (local_10[1].Internal == 1) {
            (**(code **)(*param_2 + 0x1c))(local_10,local_8);
            param_1 = local_c;
            (**(code **)(*param_2 + 0x18))();
          }
          else {
            OsNet_LogWsaError(&DAT_00834970,PTR_s_Unknown_overlap_type_00834838);
            (**(code **)(*param_2 + 0x18))();
          }
          goto LAB_0043908a;
        }
        (**(code **)(*param_2 + 0x20))(local_10,local_8);
        param_1 = local_c;
      }
      (**(code **)(*param_2 + 0x18))();
    }
LAB_0043908a:
    if (dwMilliseconds != (int *)0xffffffff) {
      if (DAT_008855c4 == 0) {
        DVar2 = GetTickCount();
        piVar3 = (int *)(DVar2 - local_18._0_4_);
      }
      else {
        QueryPerformanceCounter(&local_20);
        piVar3 = (int *)TheTruncateItCalls();
        if ((int)piVar3 < 0) {
          return;
        }
      }
      if (dwMilliseconds <= piVar3) {
        return;
      }
    }
    iVar1 = GetQueuedCompletionStatus
                      (*(HANDLE *)(param_1 + 0x610),&local_8,(PULONG_PTR)&param_2,&local_10,
                       (int)dwMilliseconds - (int)piVar3);
  } while( true );
}

