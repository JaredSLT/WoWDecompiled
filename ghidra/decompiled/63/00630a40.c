
undefined4 thunk_ObjectMgr_GetFieldD4OrZero(void)

{
  if (DAT_00b41414 == 0) {
    return 0;
  }
  return *(undefined4 *)(DAT_00b41414 + 0xd4);
}

