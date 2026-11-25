
undefined4 * __thiscall SSync_ResetThenOpenNamedMutex(undefined4 *param_1,undefined4 param_2)

{
  SSync_ZeroHandle();
  *param_1 = 0;
  StormLog_OpenNamedMutex(param_2);
  return param_1;
}

