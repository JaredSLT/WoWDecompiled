
undefined4 __fastcall ChrClasses_ReturnField3c_Via_DAT00b42060_OrZero(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00b42060 + param_1 * 4);
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dee4)) &&
     (iVar1 = *(int *)(DAT_00c0dee0 + iVar1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  return 0;
}

