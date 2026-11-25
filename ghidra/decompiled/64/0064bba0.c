
undefined4 StormWaitThread_RunAndDelete(undefined4 *param_1)

{
  WaitForSingleObject((HANDLE)param_1[2],0xffffffff);
  (*(code *)*param_1)();
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return 0;
}

