
undefined1 SetSecurityInfo_ProcessDacl_WorldSid(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  PSID unaff_EDI;
  ACL aAStack_220 [64];
  HANDLE pvStack_20;
  DWORD DStack_1c;
  PSID pvStack_18;
  _SID_IDENTIFIER_AUTHORITY _Stack_14;
  HANDLE pvStack_c;
  undefined1 uStack_5;
  
  _Stack_14.Value[0] = '\0';
  _Stack_14.Value[1] = '\0';
  _Stack_14.Value[2] = '\0';
  _Stack_14.Value[3] = '\0';
  _Stack_14.Value[4] = '\0';
  _Stack_14.Value[5] = '\x01';
  ProcessHandle = GetCurrentProcess();
  pvStack_18 = (PSID)0x0;
  pvStack_c = (HANDLE)0x0;
  DStack_1c = 0;
  uStack_5 = 0;
  pvStack_20 = ProcessHandle;
  BVar1 = AllocateAndInitializeSid(&_Stack_14,'\x01',0,0,0,0,0,0,0,0,&pvStack_18);
  if (BVar1 != 0) {
    BVar1 = OpenProcessToken(ProcessHandle,8,&pvStack_c);
    if (BVar1 != 0) {
      GetTokenInformation(pvStack_c,TokenUser,(LPVOID)0x0,0,&DStack_1c);
      DVar2 = DStack_1c;
      if (DStack_1c < 0x401) {
        Crt_chkstk_Probe();
        BVar1 = GetTokenInformation(pvStack_c,TokenUser,&stack0xfffffdd4,DVar2,&DStack_1c);
        if (BVar1 != 0) {
          BVar1 = InitializeAcl(aAStack_220,0x200,2);
          if (BVar1 != 0) {
            BVar1 = AddAccessDeniedAce(aAStack_220,2,0xfa,pvStack_18);
            if (BVar1 != 0) {
              BVar1 = AddAccessAllowedAce(aAStack_220,2,0x100701,unaff_EDI);
              if (BVar1 != 0) {
                DVar2 = SetSecurityInfo(pvStack_20,SE_KERNEL_OBJECT,0x80000004,(PSID)0x0,(PSID)0x0,
                                        aAStack_220,(PACL)0x0);
                if (DVar2 == 0) {
                  uStack_5 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  if (pvStack_c != (HANDLE)0x0) {
    CloseHandle(pvStack_c);
  }
  if (pvStack_18 != (PSID)0x0) {
    FreeSid(pvStack_18);
  }
  return uStack_5;
}

