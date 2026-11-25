
undefined4 SetGlobal866534_UnderCs_c53ff0(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  DAT_00866534 = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return 1;
}

