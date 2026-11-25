
undefined4 Return_DAT_0084506c_Record_Field0c_OrZero(void)

{
  int iVar1;
  
  iVar1 = DAT_00845074;
  if (-1 < DAT_0084506c) {
    if (DAT_00845070 < 0) {
      iVar1 = *(int *)(DAT_0084506c * 0x10024 + 4 + DAT_00b6e668);
    }
    else {
      iVar1 = *(int *)(*(int *)(DAT_0084506c * 0x10024 + 0x10 + DAT_00b6e668) + DAT_00845070 * 4);
    }
  }
  if ((((iVar1 != -1) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d5c0)) &&
     (iVar1 = *(int *)(DAT_00c0d5bc + iVar1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}

