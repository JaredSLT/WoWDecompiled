
BOOL OpenProcessToken(HANDLE ProcessHandle,DWORD DesiredAccess,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
  return BVar1;
}

