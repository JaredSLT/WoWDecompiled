
void __thiscall OsNet_RetireTcpOutput(int *param_1,int param_2)

{
  uint uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  *(undefined4 *)(param_2 + 0x18) = 2;
  while ((uVar1 = param_1[0x1c], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    if (*(int *)(uVar1 + 0x20) != 2) {
      (**(code **)(*param_1 + 0x3c))(uVar1);
      return;
    }
    if ((*(int *)(uVar1 + 0x2c) != 0) && (*(int *)(uVar1 + 0x30) != 0)) {
      SMem3_FreeLockedAlways1(*(int *)(uVar1 + 0x30),s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x174,0);
    }
    if (*(int *)(uVar1 + 0x34) != 0) {
      Import_SetEvent_2();
    }
    OsNet_OUTPUT_Unlink();
    SMem3_FreeLockedAlways1(uVar1,s___AUOUTPUT_OsNet___00834b6c,0xfffffffe,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  return;
}

