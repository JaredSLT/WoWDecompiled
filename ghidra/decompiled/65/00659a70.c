
undefined4 * __thiscall SSync_CreateAnonEvent(undefined4 *param_1,BOOL param_2,BOOL param_3)

{
  HANDLE pvVar1;
  
  SSync_ZeroHandle();
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,param_2,param_3,(LPCSTR)0x0);
  *param_1 = pvVar1;
  return param_1;
}

