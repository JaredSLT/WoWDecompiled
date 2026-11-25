
void __thiscall SSync_CloseThenCreateMutex(undefined4 *param_1,BOOL param_2,LPCSTR param_3)

{
  HANDLE pvVar1;
  
  CloseHandleAndClear();
  pvVar1 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,param_2,param_3);
  *param_1 = pvVar1;
  return;
}

