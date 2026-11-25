
undefined4 __fastcall
Liquid_CopySurfaceIfBit20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x90) & 0x20) != 0)) {
    *param_3 = *(undefined4 *)(param_1 + 0x98);
    *param_4 = *(undefined4 *)(param_1 + 0xe4);
    param_4[1] = *(undefined4 *)(param_1 + 0xe8);
    param_4[2] = *(undefined4 *)(param_1 + 0xec);
    *param_2 = *(undefined4 *)(param_1 + 0xf0);
    *param_5 = *(uint *)(param_1 + 0x90) >> 8 & 1;
    return 1;
  }
  return 0;
}

