
HANDLE OpenMutexA(DWORD dwDesiredAccess,BOOL bInheritHandle,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenMutexA(dwDesiredAccess,bInheritHandle,lpName);
  return pvVar1;
}

