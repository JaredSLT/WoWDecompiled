
/* boot.md: called from WinMain stub */

undefined1 Process_SetProtectedDacl(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  PSID unaff_EDI;
  ACL local_220 [64];
  HANDLE local_20;
  DWORD local_1c;
  PSID local_18;
  _SID_IDENTIFIER_AUTHORITY local_14;
  HANDLE local_c;
  undefined1 local_5;
  
  local_14.Value[0] = '\0';
  local_14.Value[1] = '\0';
  local_14.Value[2] = '\0';
  local_14.Value[3] = '\0';
  local_14.Value[4] = '\0';
  local_14.Value[5] = '\x01';
  ProcessHandle = GetCurrentProcess();
  local_18 = (PSID)0x0;
  local_c = (HANDLE)0x0;
  local_1c = 0;
  local_5 = 0;
  local_20 = ProcessHandle;
  BVar1 = AllocateAndInitializeSid(&local_14,'\x01',0,0,0,0,0,0,0,0,&local_18);
  if (BVar1 != 0) {
    BVar1 = OpenProcessToken(ProcessHandle,8,&local_c);
    if (BVar1 != 0) {
      GetTokenInformation(local_c,TokenUser,(LPVOID)0x0,0,&local_1c);
      DVar2 = local_1c;
      if (local_1c < 0x401) {
        Crt_chkstk_Probe();
        BVar1 = GetTokenInformation(local_c,TokenUser,&stack0xfffffdd4,DVar2,&local_1c);
        if (BVar1 != 0) {
          BVar1 = InitializeAcl(local_220,0x200,2);
          if (BVar1 != 0) {
            BVar1 = AddAccessDeniedAce(local_220,2,0xfa,local_18);
            if (BVar1 != 0) {
              BVar1 = AddAccessAllowedAce(local_220,2,0x100701,unaff_EDI);
              if (BVar1 != 0) {
                DVar2 = SetSecurityInfo(local_20,SE_KERNEL_OBJECT,0x80000004,(PSID)0x0,(PSID)0x0,
                                        local_220,(PACL)0x0);
                if (DVar2 == 0) {
                  local_5 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_c != (HANDLE)0x0) {
    CloseHandle(local_c);
  }
  if (local_18 != (PSID)0x0) {
    FreeSid(local_18);
  }
  return local_5;
}

