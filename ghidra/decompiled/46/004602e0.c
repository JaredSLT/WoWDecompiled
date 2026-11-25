
void __fastcall FmodSound_BindSlotOrFadeCc4AtFour(int param_1)

{
  int iVar1;
  
  if ((((param_1 < 0) || (DAT_00c0d548 < param_1)) ||
      (DAT_00b06cc0 = *(int *)(DAT_00c0d544 + param_1 * 4), DAT_00b06cc0 == 0)) ||
     ((*(int *)(DAT_00b06cc0 + 0x18) == 0 && (*(int *)(DAT_00b06cc0 + 0x1c) == 0)))) {
    DAT_00b06cc0 = 0;
  }
  if ((((DAT_00b06ccc == 0) && (DAT_00b06cd0 == 0)) &&
      ((iVar1 = Select_DAT_00b06c6c_or_DAT_00b06cc0(), DAT_00b06cc4 == 0 || ((iVar1 == 0 || (DAT_00b06cbc != iVar1)))))) &&
     (DAT_00836400 = 0xffffffff, DAT_00b06cc4 != 0)) {
    FmodSound_FadeFlagOrStopFreelist(0x40800000);
    DAT_00b06cc4 = 0;
  }
  return;
}

