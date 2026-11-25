
undefined4 __thiscall
OsNet_EnqueueFileOutputLocked(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  if (param_1[0x1b] == -1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
    return 0;
  }
  uVar1 = OsNet_EnqueueFileOutput(param_2,param_3,param_4,param_5,param_6);
  (**(code **)(*param_1 + 0x28))(uVar1);
  return 1;
}

