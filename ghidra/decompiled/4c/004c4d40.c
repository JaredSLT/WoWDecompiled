
undefined4 GetMinigameType_Field8OrZero(void)

{
  if (DAT_00b71e5c != 0) {
    return *(undefined4 *)(DAT_00b71e5c + 8);
  }
  return 0;
}

