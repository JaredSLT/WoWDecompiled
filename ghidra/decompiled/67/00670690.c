
undefined4 __fastcall Liquid_CopyFlagBits67(int param_1,uint *param_2,uint *param_3)

{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0x90) & 0x20) != 0)) {
    *param_2 = *(uint *)(param_1 + 0x90) >> 6 & 1;
    *param_3 = *(uint *)(param_1 + 0x90) >> 7 & 1;
    return 1;
  }
  return 0;
}

