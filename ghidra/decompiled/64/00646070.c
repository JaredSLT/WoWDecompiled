
undefined4 __thiscall CommitSpan_IfCountLe(SIZE_T *param_1,LPVOID param_2,uint param_3)

{
  LPVOID pvVar1;
  
  if (param_1[2] <= param_3) {
    pvVar1 = VirtualAlloc(param_2,*param_1,0x1000,4);
    if (pvVar1 == (LPVOID)0x0) {
      return 0;
    }
    param_1[0x107] = param_1[0x107] + *param_1;
  }
  return 1;
}

