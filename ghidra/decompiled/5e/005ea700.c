
undefined4 thunk_ObjectMgr_ReadFieldCCOrZero(void)

{
  if (DAT_00b41414 != 0) {
    return *(undefined4 *)(DAT_00b41414 + 0xcc);
  }
  return 0;
}

