
undefined4 __fastcall pcre_fullinfo(int *param_1,byte *param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint local_2c [10];
  
  puVar1 = (uint *)0x0;
  if ((param_1 != (int *)0x0) && (param_4 != (uint *)0x0)) {
    if ((param_2 != (byte *)0x0) && ((*param_2 & 1) != 0)) {
      puVar1 = *(uint **)(param_2 + 4);
    }
    if (*param_1 != 0x50435245) {
      param_1 = (int *)pcre_copy_flipped_header(puVar1,local_2c);
      if (param_1 == (int *)0x0) {
        return 0xfffffffc;
      }
      if (puVar1 != (uint *)0x0) {
        puVar1 = local_2c;
      }
    }
    switch(param_3) {
    case 0:
      *param_4 = param_1[2] & 0x7a7f;
      return 0;
    case 1:
      *param_4 = param_1[1];
      return 0;
    case 2:
      *param_4 = (uint)*(ushort *)(param_1 + 4);
      return 0;
    case 3:
      *param_4 = (uint)*(ushort *)((int)param_1 + 0x12);
      return 0;
    case 4:
      if ((param_1[2] & 0x40000000U) == 0) {
        *param_4 = (uint)param_1[2] >> 0x1c | 0xfffffffe;
        return 0;
      }
      *param_4 = (uint)*(ushort *)(param_1 + 5);
      return 0;
    case 5:
      goto switchD_00720068_caseD_5;
    case 6:
      if ((param_1[2] & 0x20000000U) == 0) {
        *param_4 = 0xffffffff;
        return 0;
      }
      *param_4 = (uint)*(ushort *)((int)param_1 + 0x16);
      return 0;
    case 7:
      *param_4 = (uint)*(ushort *)((int)param_1 + 0x1a);
      return 0;
    case 8:
      *param_4 = (uint)*(ushort *)(param_1 + 7);
      return 0;
    case 9:
      *param_4 = (uint)*(ushort *)(param_1 + 6) + (int)param_1;
      return 0;
    case 10:
      if (puVar1 != (uint *)0x0) {
        *param_4 = *puVar1;
        return 0;
      }
      *param_4 = 0;
      return 0;
    case 0xb:
      *param_4 = (uint)&DAT_00873b40;
      return 0;
    default:
      return 0xfffffffd;
    }
  }
  return 0xfffffffe;
switchD_00720068_caseD_5:
  if ((puVar1 != (uint *)0x0) && ((puVar1[1] & 1) != 0)) {
    *param_4 = *(int *)(param_2 + 4) + 8;
    return 0;
  }
  *param_4 = 0;
  return 0;
}

