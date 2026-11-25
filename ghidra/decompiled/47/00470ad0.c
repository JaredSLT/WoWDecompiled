
undefined4 __fastcall ChrClasses_RowPtrOrZero(uint param_1)

{
  if (param_1 < DAT_00b4205c) {
    return *(undefined4 *)(DAT_00b42060 + param_1 * 4);
  }
  return 0;
}

