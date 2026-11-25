
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall Stride28_ModByte7_Add_DAT_008015b8(char *param_1,undefined2 param_2,double param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  uVar1 = in(0xa1);
  out(*unaff_ESI,param_2);
  *param_1 = *param_1 + (char)uVar1;
  DAT_a1b3006f = (char)uVar1;
  out(unaff_ESI[1],param_2);
  param_3 = param_3 + _DAT_008015b8;
  param_3._4_4_ = (int)((ulonglong)param_3 >> 0x20);
  return *(int *)(param_1 + 0x10) +
         ((uint)(param_3._4_4_ + param_3._0_4_) % ((1 << (param_1[7] & 0x1fU)) - 1U | 1)) * 0x28;
}

