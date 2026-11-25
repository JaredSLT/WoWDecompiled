
undefined4 * __thiscall WowServices_CreateSemaphore(undefined4 *param_1,LONG param_2,LONG param_3)

{
  HANDLE pvVar1;
  
  SSync_ZeroHandle();
  pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,param_2,param_3,(LPCSTR)0x0);
  *param_1 = pvVar1;
  return param_1;
}

