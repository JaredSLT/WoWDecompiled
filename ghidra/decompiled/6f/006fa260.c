
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall Bias8015b8_Stride28Slot(int param_1,double param_2)

{
  param_2 = param_2 + _DAT_008015b8;
  param_2._4_4_ = (int)((ulonglong)param_2 >> 0x20);
  return *(int *)(param_1 + 0x10) +
         ((uint)(param_2._4_4_ + param_2._0_4_) % ((1 << (*(byte *)(param_1 + 7) & 0x1f)) - 1U | 1))
         * 0x28;
}

