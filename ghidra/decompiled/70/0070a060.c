
uint __fastcall Cmp_Stride10_Float4_Float8(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0x10 + param_3;
  iVar2 = param_2 * 0x10 + param_3;
  if (*(float *)(param_1 * 0x10 + 4 + param_3) < *(float *)(param_2 * 0x10 + 4 + param_3)) {
    return 0xffffffff;
  }
  if (*(float *)(iVar2 + 4) < *(float *)(iVar1 + 4)) {
    return 1;
  }
  if (*(float *)(iVar1 + 8) < *(float *)(iVar2 + 8)) {
    return 0xffffffff;
  }
  if (*(float *)(iVar2 + 8) < *(float *)(iVar1 + 8)) {
    return 1;
  }
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (uint)(param_2 < param_1);
}

