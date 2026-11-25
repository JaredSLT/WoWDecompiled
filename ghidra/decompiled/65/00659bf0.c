
void __thiscall StormLog_OpenNamedMutex(undefined4 *param_1,LPCSTR param_2)

{
  HANDLE pvVar1;
  
  CloseHandleAndClear();
  pvVar1 = OpenMutexA(0x1f0001,1,param_2);
  *param_1 = pvVar1;
  return;
}

