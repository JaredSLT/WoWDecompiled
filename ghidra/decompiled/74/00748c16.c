
DWORD WaitForMultipleObjects(DWORD nCount,HANDLE *lpHandles,BOOL bWaitAll,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForMultipleObjects(nCount,lpHandles,bWaitAll,dwMilliseconds);
  return DVar1;
}

