
undefined4 __fastcall ReturnC0d52cSlotIfBelowC0d528(uint param_1)

{
  if (param_1 < DAT_00c0d528) {
    return *(undefined4 *)(DAT_00c0d52c + param_1 * 4);
  }
  return 0;
}

