
undefined4 __thiscall CommitRoundedSpan_IfCountLt(int *param_1,int param_2,uint param_3,int param_4)

{
  LPVOID pvVar1;
  LPVOID lpAddress;
  uint uVar2;
  
  if ((uint)param_1[2] < param_3) {
    lpAddress = (LPVOID)(*param_1 + param_2);
    uVar2 = param_2 + param_1[1] + 8 + param_4 & ~param_1[1];
    pvVar1 = VirtualAlloc(lpAddress,uVar2 - (int)lpAddress,0x1000,4);
    if (pvVar1 == (LPVOID)0x0) {
      return 0;
    }
    param_1[0x107] = param_1[0x107] + (uVar2 - (int)lpAddress);
  }
  return 1;
}

