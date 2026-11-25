
void __thiscall Release16Mb_SubCounter14(undefined4 *param_1,int param_2)

{
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    VirtualFree((LPVOID)*param_1,0,0x8000);
    *param_1 = 0;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -0x1000000;
  }
  return;
}

