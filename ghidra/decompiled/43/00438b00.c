
HANDLE __fastcall CreateIoCompletionPort_StoreCpuCountTimes2(int *param_1)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  int iVar3;
  _SYSTEM_INFO *p_Var4;
  _SYSTEM_INFO local_28;
  
  pvVar1 = CreateIoCompletionPort((HANDLE)0xffffffff,(HANDLE)0x0,0,0);
  pvVar2 = (HANDLE)0x0;
  if (pvVar1 != (HANDLE)0x0) {
    p_Var4 = &local_28;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      (p_Var4->u).dwOemId = 0;
      p_Var4 = (_SYSTEM_INFO *)&p_Var4->dwPageSize;
    }
    GetSystemInfo(&local_28);
    if (local_28.dwNumberOfProcessors == 0) {
      local_28.dwNumberOfProcessors = 1;
    }
    *param_1 = local_28.dwNumberOfProcessors * 2;
    pvVar2 = pvVar1;
  }
  return pvVar2;
}

