
/* WARNING: Type propagation algorithm not settling */
/* boot.md: called from WinMain stub */

undefined4 ClientMain(void)

{
  char cVar1;
  int iVar2;
  int local_c [2];
  
  Storm_InitPow10NoDumpEvt();
  Import_SetUnhandledExceptionFilter();
  local_c[1] = 1;
  Storm_SetOptionSwitch(10,local_c + 1,4);
  local_c[1] = 1;
  Storm_SetOptionSwitch(0xb,local_c + 1,4);
  ClientMain_SetCpuLogFlag();
  ProbeDataDirectory();
  thunk_TimeManager_Init();
  local_c[0] = 1;
  iVar2 = SReg_LoadDwordOrParseSz(s_World_of_Warcraft_Client_0082e388,s_SendErrorLogs_0082e414,0,local_c);
  if (iVar2 == 0) {
    local_c[0] = 1;
    SReg_SetDword4OrError57(s_World_of_Warcraft_Client_0082e388,s_SendErrorLogs_0082e414,0,1);
  }
  SErr_SetHeaderTitle(s_World_of_WarCraft__build_5875__0082e3f4);
  SErr_StoreLockedGlobal(Client_ReportTrackedObjects);
  if (local_c[0] != 0) {
    SErr_LinkNodeUnderLock(WowError_CallIfCopyGlobal);
  }
  cVar1 = ClientMain_BootStateIs1();
  if (cVar1 == '\0') {
    cVar1 = ClientMain_BootStateIs2();
    if (cVar1 == '\0') {
      WriteRegistry_InstallPath();
    }
  }
  cVar1 = ClientMain_ReturnOne();
  if (cVar1 != '\0') {
    cVar1 = Startup_disableOptionalSpeech();
    if (cVar1 != '\0') {
      thunk_EvtSched_SignalAndRunEngineThread();
      Shutdown_ShowUnknownError();
    }
    RetOnly_8();
  }
  Storm_ShutdownSubsystems();
  return 0;
}

