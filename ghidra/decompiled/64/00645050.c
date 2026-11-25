
undefined4 __thiscall Reserve16Mb_AddCounter14(undefined4 *param_1,int param_2)

{
  LPVOID pvVar1;
  
  pvVar1 = VirtualAlloc((LPVOID)0x0,0x1000000,0x2000,4);
  *param_1 = pvVar1;
  if (pvVar1 != (LPVOID)0x0) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 0x1000000;
  }
  return *param_1;
}

