
undefined4 * __thiscall SSync_ResetThenCreateMutexArgs(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  SSync_ZeroHandle();
  *param_1 = 0;
  SSync_CloseThenCreateMutex(param_2,param_3);
  return param_1;
}

