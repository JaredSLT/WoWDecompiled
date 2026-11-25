
undefined4 * __fastcall InitCritSec_Vtable_802548(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 0;
  *puVar1 = puVar1;
  param_1[3] = (uint)puVar1 | 1;
  param_1[1] = 8;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_00802548;
  return param_1;
}

