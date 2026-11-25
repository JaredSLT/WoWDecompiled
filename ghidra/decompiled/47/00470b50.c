
undefined4 __fastcall ChrClassesRec_Slot_DAT00b42084_OrZero(uint param_1)

{
  if (DAT_00b42080 <= param_1) {
    return 0;
  }
  return *(undefined4 *)(DAT_00b42084 + param_1 * 4);
}

