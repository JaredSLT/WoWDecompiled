
uint __fastcall pcre_info(int *param_1,uint *param_2,uint *param_3)

{
  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (*param_1 != 0x50435245) {
    param_1 = (int *)pcre_copy_flipped_header(0,0);
    if (param_1 == (int *)0x0) {
      return 0xfffffffc;
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = param_1[2] & 0x7a7f;
  }
  if (param_3 != (uint *)0x0) {
    if ((param_1[2] & 0x40000000U) != 0) {
      *param_3 = (uint)*(ushort *)(param_1 + 5);
      return (uint)*(ushort *)(param_1 + 4);
    }
    *param_3 = (uint)param_1[2] >> 0x1c | 0xfffffffe;
  }
  return (uint)*(ushort *)(param_1 + 4);
}

