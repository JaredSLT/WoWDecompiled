
undefined4 __fastcall GetTrainerService_RowPtr(uint param_1)

{
  if (DAT_00b73a10 <= param_1) {
    return 0;
  }
  return *(undefined4 *)(DAT_00b737b0 + param_1 * 4);
}

