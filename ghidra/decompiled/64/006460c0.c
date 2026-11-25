
void __thiscall DecommitSpan_IfCountLe(SIZE_T *param_1,LPVOID param_2,uint param_3)

{
  if (param_1[2] <= param_3) {
    VirtualFree(param_2,*param_1,0x4000);
    param_1[0x107] = param_1[0x107] - *param_1;
  }
  return;
}

