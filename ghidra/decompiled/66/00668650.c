
undefined4 __fastcall ZipReadObj_Seek113(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[1];
  if ((uVar1 & 1) != 0) {
    return 0;
  }
  uVar3 = param_2;
  if (param_3 != 0) {
    if (param_3 == 1) {
      uVar3 = param_1[4] + param_2;
    }
    else {
      uVar3 = 0;
      if (param_3 == 2) {
        uVar3 = *(int *)(*param_1 + 0x124) + param_2;
      }
    }
  }
  if (*(uint *)(*param_1 + 0x124) < uVar3) {
    if ((uVar1 & 4) == 0) goto LAB_00668708;
  }
  else {
    if ((*(int *)(*param_1 + 0x128) == 0) || ((uint)param_1[2] <= uVar3)) {
LAB_00668719:
      param_1[2] = uVar3;
      return 1;
    }
    if (((uVar1 & 4) == 0) || (iVar2 = zlib_inflateEnd(), iVar2 == 0)) {
      param_1[5] = (int)(param_1 + 0x13);
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[6] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[1] = param_1[1] | 2;
      iVar2 = zlib_inflateInit2_122(s_1_1_3_00865be0,0x38);
      if (iVar2 == 0) {
        param_1[1] = param_1[1] | 4;
        goto LAB_00668719;
      }
    }
    if ((*(byte *)(param_1 + 1) & 4) == 0) goto LAB_00668708;
  }
  zlib_inflateEnd();
  param_1[1] = param_1[1] & 0xfffffffb;
LAB_00668708:
  param_1[1] = param_1[1] | 1;
  return 0;
}

