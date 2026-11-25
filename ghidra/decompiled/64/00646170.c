
void __thiscall DecommitRoundedSpan_IfCountLt(int *param_1,int param_2,uint param_3,int param_4)

{
  LPVOID lpAddress;
  uint uVar1;
  
  if ((uint)param_1[2] < param_3) {
    lpAddress = (LPVOID)(*param_1 + param_2);
    uVar1 = param_2 + param_1[1] + 8 + param_4 & ~param_1[1];
    VirtualFree(lpAddress,uVar1 - (int)lpAddress,0x4000);
    param_1[0x107] = (int)lpAddress + (param_1[0x107] - uVar1);
  }
  return;
}

