
undefined4 * __thiscall NetInternal_ConstructEventQueue(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  Import_InitializeCriticalSection_8();
  puVar1 = param_1 + 8;
  *puVar1 = 0;
  param_1[9] = 0;
  *puVar1 = puVar1;
  param_1[9] = (uint)puVar1 | 1;
  param_1[7] = 0;
  *param_1 = param_2;
  return param_1;
}

