
DWORD GetSystemInfo_ProcessorCount(void)

{
  int iVar1;
  _SYSTEM_INFO *p_Var2;
  _SYSTEM_INFO local_28;
  
  p_Var2 = &local_28;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    (p_Var2->u).dwOemId = 0;
    p_Var2 = (_SYSTEM_INFO *)&p_Var2->dwPageSize;
  }
  GetSystemInfo(&local_28);
  if (local_28.dwNumberOfProcessors == 0) {
    local_28.dwNumberOfProcessors = 1;
  }
  return local_28.dwNumberOfProcessors;
}

