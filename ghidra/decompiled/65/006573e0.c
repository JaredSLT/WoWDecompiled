
undefined4 SetGlobals866518_86651c_UnderCs_c53ff0_Return1(undefined4 param_1,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  DAT_00866518 = param_1;
  DAT_0086651c = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return 1;
}

