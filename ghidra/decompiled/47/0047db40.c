
undefined4 __thiscall Returns1_UnlessField210_OrMask200000_StoresOut_On4000(int *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  *param_4 = 0;
  if ((param_3 != 0) && ((param_2 & 0x400) != 0)) {
    return 0;
  }
  if ((((param_2 & 1) == 0) || (*(char *)(*param_1 + 0x210) == '\0')) &&
     ((-1 < (char)param_2 || ((*(uint *)(param_1[2] + 0x40) & 0x200000) == 0)))) {
    if (((param_2 & 0x200) == 0) &&
       ((*(char *)(*param_1 + 0x210) == '\x03' || (*(char *)(*param_1 + 0x210) == '\a')))) {
      return 0;
    }
    if (((param_2 & 0x4000) != 0) && ((*(uint *)(param_1[2] + 0x40) & 0x20ff) != 0)) {
      *param_4 = 1;
    }
    return 1;
  }
  return 0;
}

