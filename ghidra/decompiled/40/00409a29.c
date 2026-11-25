
void Crt_InstallFloatCvtHandlers(void)

{
  PTR_FUN_0082f3fc = CropZerosAfter_DAT_00831714;
  PTR_FUN_0082f3f8 = __cfltcvt;
  PTR_FUN_0082f400 = __fassign;
  PTR_FUN_0082f404 = Crt_ShiftDecimal_DAT00831714;
  PTR_FUN_0082f408 = Return1If_DAT_007ffe78_LeDouble;
  PTR_FUN_0082f40c = __cfltcvt;
  return;
}

