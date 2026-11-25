
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Crt_DoExitRunTermsThenExitProcess(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  Crt_EnterLocaleLockSlot13();
  if (DAT_00883960 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0088395c = 1;
  DAT_00883958 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00cf7610 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00cf760c - 4), DAT_00cf7610 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00cf7610 <= puVar1);
    }
    Crt_CallNonNullRange(&DAT_0082e04c,&DAT_0082e054);
  }
  Crt_CallNonNullRange(&DAT_0082e058,&DAT_0082e060);
  if (param_3 == 0) {
    DAT_00883960 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  Crt_LeaveLocaleLockSlot13();
  return;
}

