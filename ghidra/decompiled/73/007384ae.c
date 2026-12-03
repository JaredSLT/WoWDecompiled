
void BZ2_bzCompress_action_0_to_2_Crt_fwrite(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
  }
  if (((param_2 == (int *)0x0) || (param_2[0x4f1] = 0, param_3 == 0)) || (param_4 < 0)) {
    if (param_1 != (int *)0x0) {
      *param_1 = -2;
    }
    if (param_2 != (int *)0x0) {
      param_2[0x4f1] = -2;
    }
    return;
  }
  if ((char)param_2[0x4e4] == '\0') {
    if (param_1 != (int *)0x0) {
      *param_1 = -1;
    }
    param_2[0x4f1] = -1;
    return;
  }
  if ((*(byte *)(*param_2 + 0xc) & 0x20) == 0) {
    if (param_4 == 0) {
      if (param_1 != (int *)0x0) {
        *param_1 = 0;
      }
      param_2[0x4f1] = 0;
      return;
    }
    param_2[0x4e6] = param_4;
    param_2[0x4e5] = param_3;
    while( true ) {
      param_2[0x4ea] = 5000;
      param_2[0x4e9] = (int)(param_2 + 1);
      iVar1 = BZ2_bzCompress_action_0_to_2(param_2 + 0x4e5,0);
      if (iVar1 != 1) {
        if (param_1 != (int *)0x0) {
          *param_1 = iVar1;
        }
        param_2[0x4f1] = iVar1;
        return;
      }
      if (((uint)param_2[0x4ea] < 5000) &&
         ((iVar2 = 5000 - param_2[0x4ea], iVar1 = Crt_fwrite(param_2 + 1,1,iVar2,*param_2),
          iVar2 != iVar1 || ((*(byte *)(*param_2 + 0xc) & 0x20) != 0)))) break;
      if (param_2[0x4e6] == 0) {
        if (param_1 != (int *)0x0) {
          *param_1 = 0;
        }
        param_2[0x4f1] = 0;
        return;
      }
    }
    if (param_1 != (int *)0x0) {
      *param_1 = -6;
    }
    param_2[0x4f1] = -6;
    return;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = -6;
  }
  param_2[0x4f1] = -6;
  return;
}

