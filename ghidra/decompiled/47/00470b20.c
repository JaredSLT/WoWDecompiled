
undefined4 __fastcall ChrClasses_ReturnField44_Plus_DAT00c0e080_OrZero(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00b42060 + param_1 * 4);
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dee4)) &&
     (iVar1 = *(int *)(DAT_00c0dee0 + iVar1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0x44 + DAT_00c0e080 * 4);
  }
  return 0;
}

